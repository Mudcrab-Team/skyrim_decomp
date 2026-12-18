# 0x1281be0 Dispatch::Release_1281be0

<!-- tags: method/diagnostic -->

- Function: 0x1281be0 Dispatch::Release_1281be0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 75/75 (aligned_matching_bytes)
- Attempts: 1

## What differed

The first spelling passed the local comparator. A separate MSVC 19.16 probe also reproduced the function with both tests written as `_InterlockedDecrement(&count) == 0`. The two tests use different return conventions. Exchange-add returns the old count, while decrement returns the new count. The output alone does not distinguish the original spelling.

## Spellings tried that did not help

None. Both probes passed. The attempt count above covers the project comparator.

## Spelling that fixed it

In this inferred ownership model the last strong release disposes of the payload. Only that path drops the implicit weak reference. A remaining weak reference keeps the control block alive.

```cpp
void Dispatch::Release_1281be0(Shared* item)
{
    auto control = item->control;
    if (control && _InterlockedExchangeAdd(&control->references, -1) == 1) { // Atomically release one strong reference.
        control->Dispose();
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1) { // Release the implicit weak reference.
            control->Destroy();
        }
    }
}
```
