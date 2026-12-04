// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// IProcedureTreeItem: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureTreeItemOwner, ConditionList4a6810, head, list, Function4a6810: GUESS(low)
#pragma once

struct ConditionList4a6810
{
    void* head;  // 00
    ~ConditionList4a6810() noexcept;
};

void Function4a6810(ConditionList4a6810* a_list) noexcept;

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem() {}
};

// Stand-in for the class whose compiler-generated destructor this is: it destroys the
// member at 08 and then runs the base destructor.
class ProcedureTreeItemOwner : public IProcedureTreeItem
{
public:
    ProcedureTreeItemOwner();
    ~ProcedureTreeItemOwner() override;

    ConditionList4a6810 list;  // 08
};
