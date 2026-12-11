# 0x9e8510 InventoryFilterSaveVisitor::Visit (set layout and spare registers)

<!-- tags: wall/layout, construct/serialization -->

- Function: 0x9e8510 (pinned name)
- Label: GUESS(low), SYMBOLS(tesv-2013-map) where declared
- Outcome: fixed
- Cause: struct-layout
- Best score: 296/365 before, 365/365 after
- Attempts: 6

## What differed

Our build saved one or two callee-saved registers it never used.

## Spellings tried that did not help

- A lambda for the save step.

## Spelling that fixed it

Give the set its real shape: one leading word, then the scatter table holding the counters, with the size
forwarded to the inner table. The size read and the ForEach argument then use different base addresses, so the
compiler stops reserving a register for a shared address. Write the visitor as plain if/else with one return.

```cpp
class FilterSet {
    std::uint64_t unknown00;
    Table table;  // counters inside
public:
    std::uint32_t QSize() const { return table.QSize(); }
};
```

In 0x9e82e0 the same change (size read through `table.QSize()`) removed an unused saved register.
