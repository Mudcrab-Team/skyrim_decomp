// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2f72f0 BSFadeNode::AlignSceneToNode
// CI hash: 0x2f72f0 ?AlignSceneToNode@BSFadeNode@@QEAAPEAXPEAX_N@Z
// Adapted bodies: none
#include "BSFadeNode_2f72f0.h"

// Packs the node and the flag into an argument record with a null result, calls the
// helper on this with the record, and returns the record's result field.
void* BSFadeNode::AlignSceneToNode(void* a_node, bool a_flag)
{
    AlignSceneArgs args;
    args.node = a_node;
    args.flag = a_flag;
    args.result = nullptr;
    ResolveAlign(&args);
    return args.result;
}
