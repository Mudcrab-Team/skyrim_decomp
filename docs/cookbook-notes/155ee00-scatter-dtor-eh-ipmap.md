# 0x155ee00 BSBatchRenderer::ResetQueuedPassCounts

<!-- tags: abi/exception, construct/destructor, wall/inlining -->

- Function: 0x155ee00 BSBatchRenderer::ResetQueuedPassCounts
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: other
- Best score: 186/186 aligned code bytes (eh-data-mismatch on FuncInfo.n_ip_map)
- Attempts: 10

## What differed

All 186 code bytes and unwind prolog/epilog instructions match identically, including spilling the saved thread memory context to its stack home slot while keeping unwind state zero. However, the candidate emits one IP-to-state map entry around the entry-destruction call whereas the target emits zero IP-to-state entries, reproducing the scatter-table EH `n_ip_map` wall.

## Spellings tried that did not help

- Marking `DestroyEntry` `noexcept`, `__declspec(nothrow)`, or `extern "C"`: removes the extra IP-to-state entry, but also causes MSVC to drop the saved memory-context stack spill and shrink the function to 185 bytes.
- Defining a same-TU non-throwing `DestroyEntry` helper (empty or non-empty): either optimizes away the call or drops the stack spill back to 185 bytes.
- Wrapping the map-clear loop in an inline `__declspec(nothrow)` member: keeps 186/186 exact code bytes but still emits the single IP-to-state entry.
- Marking `ResetQueuedPassCounts` itself `__declspec(nothrow)`: removes the EH frame entirely and shrinks the function to 172 bytes.

## Spelling that fixed it

none
