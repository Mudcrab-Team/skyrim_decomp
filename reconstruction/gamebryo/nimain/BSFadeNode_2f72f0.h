// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSFadeNode, AlignSceneToNode: CRASHLOGGER_PDB(59818@2026.10.24)
// AlignSceneArgs, node, flag, result, ResolveAlign: GUESS(low)
// unk18, unk20, unk28, unk30: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct AlignSceneArgs
{
    void*         node;    // 00
    bool          flag;    // 08
    void*         result;  // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
};
static_assert(sizeof(AlignSceneArgs) == 0x38, "AlignSceneArgs size");
static_assert(offsetof(AlignSceneArgs, flag) == 0x08, "AlignSceneArgs.flag offset");
static_assert(offsetof(AlignSceneArgs, result) == 0x10, "AlignSceneArgs.result offset");

class BSFadeNode
{
public:
    void* AlignSceneToNode(void* a_node, bool a_flag);
    void ResolveAlign(AlignSceneArgs* a_args);
};
