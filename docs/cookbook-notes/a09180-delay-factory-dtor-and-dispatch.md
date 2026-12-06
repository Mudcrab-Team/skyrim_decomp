# 0xa09180 Derived_a09180::scalar_deleting_dtor

<!-- tags: construct/destructor, abi/exception, abi/virtual, construct/float -->

- Function: 0xa09180 Derived_a09180::scalar_deleting_dtor
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 258/258 exact byte and unwind matches across seven pure-game dispatch and factory-dtor templates
- Attempts: 1

## What differed
For concrete delay-functor factory destructors (`Derived::~Derived() override { Unreg(id); }`), MSVC only emits the EH-framed scalar deleting destructor (`??_G...@@UEAAPEAXI@Z`) with the expected vftable reset, unregistration call, base destructor call, and sized `operator delete` when a non-inline constructor anchors the derived vftable and a `delete p;` call forces scalar-deleting-destructor emission in the same translation unit. Similarly, global-float threshold enum helpers (`(g_flt > val) ? (k + 1) : k`) match the exact branchless compare-and-add sequence only when the global float is on the left-hand side of the comparison.

## Spellings tried that did not help
- Putting `val < g_flt` instead of `g_flt > val`: swapped the compare operand order and flipped the conditional set instruction.
- Defining `~Derived()` out-of-line without a constructor or `delete p;` anchor in the unit: prevented MSVC from emitting `??_GDerived@@UEAAPEAXI@Z` with the inline vftable reset and EH state transitions.

## Spelling that fixed it
Define an out-of-line trivial constructor to anchor the vftable, keep the `override` destructor inline in the class definition, and trigger `??_G` via `delete p;`:

```cpp
struct Derived_a09180 : Base_9b28f0 {
    Derived_a09180();
    ~Derived_a09180() override { Unreg_9b29d0(0xeu); }
};
Derived_a09180::Derived_a09180() {}
void DelayFactoryDtor::Delete_a09180(Derived_a09180* p) { delete p; }
```
