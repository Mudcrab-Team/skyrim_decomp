// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x456f60 IProcedureTreeItem::ctor
// CI hash: 0x456f60 ??1ProcedureTreeItemOwner@@UEAA@XZ
// Adapted bodies: none
#include "IProcedureTreeItem_456f60.h"

// Member destructor: forwards the list to Function4a6810.
ConditionList4a6810::~ConditionList4a6810() noexcept
{
    Function4a6810(this);
}

// Destructor of the derived class: the list member is destroyed, then the base runs.
ProcedureTreeItemOwner::~ProcedureTreeItemOwner()
{
}

// Stand-in constructor so the compiler emits the generated destructor of the derived
// class, which destroys its list member and then runs IProcedureTreeItem's destructor.
ProcedureTreeItemOwner::ProcedureTreeItemOwner()
    : list{ nullptr }
{
}
