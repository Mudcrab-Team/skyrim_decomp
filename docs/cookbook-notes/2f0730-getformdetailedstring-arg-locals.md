# 0x2f0730 TESObjectREFR::GetFormDetailedString

<!-- tags: wall/register-schedule, abi/virtual -->

- Function: 0x2f0730 TESObjectREFR::GetFormDetailedString
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: instruction-order
- Best score: 362/362 (aligned_matching_bytes) after the fix
- Attempts: 4

## What differed

The loads of the form id and the type-name string were scheduled after the virtual editor-id call in the
candidate, so they had to be reloaded from the object afterwards; the target reads them first and keeps them
in callee-saved registers across the virtual call.

## Spellings tried that did not help

- Writing the form id and the type-name lookup inline in the format call's argument list: both reads
  moved after the virtual call.

## Spelling that fixed it

Read the format arguments into named locals before the virtual call, then pass the locals:

```cpp
const std::uint32_t baseID = base->formID;
const char* typeName = g_formEnumStrings[base->formType].formString;
FormatString(baseText, 0x104, " to %s form '%s' (%08X)", typeName, base->GetFormEditorID(), baseID);
```

The world-space line uses the same shape (its form id read into a local before its editor-id call).
