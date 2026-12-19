# 0x116ede0 IMenu::ProcessMessage

<!-- tags: construct/switch, wall/register-schedule -->

- Function: 0x116ede0 IMenu::ProcessMessage
- Label: GUESS(low)
- Outcome: fixed
- Cause: switch-lowering
- Best score: 62/62 (aligned_matching_bytes)
- Attempts: 1

## What differed

The target loads the message type into a scratch register and compares the register with the Scaleform event value;
every `if` form and every one-case `switch` compares the field in memory. A register-held compare is what a lowered
`switch` with more than one case leaves behind: the switch value gets its own register, and when the other case's arm
turns out to do nothing different from the default, its test disappears but the register load stays.

## Spellings tried that did not help

- `&&` conditions, early returns, a one-case `switch`, a local copy of the type, enum wrappers and bit-fields (earlier
  give-ups).
- A second case whose value sits right after the handled one, or below it: the extra test survives as a subtract or
  compare.

## Spelling that fixed it

A result local and a second case, above the handled value and not adjacent to it, that passes the message on:

```cpp
UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kPassOn;
switch (message.type) {
case UI_MESSAGE_TYPE::kInventoryUpdate: result = UI_MESSAGE_RESULTS::kPassOn; break;
case UI_MESSAGE_TYPE::kScaleformEvent:
    if (uiMovie && message.data) { /* hand the event to the movie */ result = UI_MESSAGE_RESULTS::kHandled; }
    break;
}
return result;
```

Which case it is cannot be told from the bytes; values 8, 9 and 12 all give the same output in a toy compile.
