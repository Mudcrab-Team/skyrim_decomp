# 0x9e1440 SkyrimVM::SendCellLoadEvent

<!-- tags: method/diagnostic, abi/exception -->

- Function: 0x9e1440 SkyrimVM::SendCellLoadEvent
- Label: GUESS(low) (function name); BSFixedString COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: other (exception state that the front end allocates and the optimizer empties)
- Best score: 281/281 (aligned_matching_bytes)
- Attempts: 6

## What differed

The handler builds a thread-safe function-local static event name, then a memory-context guard and an
argument object. Every byte matched except one: the target has a `nop` right after the out-of-line
`BSFixedString(const char*)` constructor call. Its unwind map has one more state than a plain static gives:
a child of the `_Init_thread_abort` state whose action is the out-of-line `~BSFixedString`. That state never
appears in the ip-to-state map. A plain static gives one state fewer and no `nop`.

The mechanism, confirmed with standalone compiles of the pinned compiler: the front end opens a cleanup
state for the static as soon as its base object is constructed, if a call that may throw follows inside
the same constructor. The optimizer then folds that call away, which leaves the state without any
instructions (so it disappears from the ip map), but the unwind entry and the `nop` that ends the
constructor call stay. The same shape is the "throwing path folds away" hypothesis in
`docs/matching-cookbook.md` (prologue slot without a handler). In the SkyrimVM claim (#1871) it covers 48 functions, in #1946 and #1947.

## Spellings tried that did not help

- Plain out-of-line constructor and destructor (`static BSFixedString name("OnX");`): one state fewer, no `nop`.
- Inline constructor body `{ Intern(a_text); }` with a member that has its own destructor: right state
  count and `nop`, but the call itself runs in the new state.
- Member or base constructed out of line, `= "OnX"`, `= BSFixedString("OnX")`, braces, `const`, a factory
  function (inline or not, with or without a named return value), a static reference bound to a temporary,
  a delegating constructor with an empty or nothrow body, `noexcept(false)` or virtual destructors.
- An inline no-op or a call-free body after construction: the front end sees that nothing can throw and opens no state.

## Spelling that fixed it

A derived name type whose constructor checks the argument after the base is built. For a string literal
the check folds away:

```cpp
class ScriptEventName : public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

static ScriptEventName eventName("OnX");
```

A delegating constructor with an option flag that is false at this call site, whose body makes a call
only when the flag is set, gives the same tables. The original spelling is unknown; any construct where
a throwing call after the constructed base folds away at this call site gives these tables. Bind the
funclets' destructors to the addresses the target funclets call: one earlier hint bound the
memory-context guard's destructor to the string destructor and failed only on a funclet relocation.

The null-name diagnostic is a hypothesis about a general constructor. Every event name used
here is non-null, so these callers provide no evidence for the diagnostic itself or its name.
The unused cleanup state supports a potentially throwing operation after base construction.
It cannot distinguish a null check from another operation eliminated at these call sites.
As with the unused option discussed for 0x9e3fb0, the spelling deserves review before reuse.
