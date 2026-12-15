// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifierBoolCtlr::CreatePoseInterpolator, NiBoolInterpolator::NiBoolInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, poseValue, slot62: GUESS(low)
// refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitNiMemoryManager(MemoryManager* manager, std::uint32_t* state);

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // Gamebryo objects come from the engine's heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiInterpolator : public NiRefObject
{
};

class NiBoolInterpolator : public NiInterpolator
{
public:
    explicit NiBoolInterpolator(bool poseValue);

    std::uint8_t unk10[0x20];
};
static_assert(0x30 == sizeof(NiBoolInterpolator), "pose bool interpolator size");

// Stand-in layout: 62 placeholder slots so the pose-value getter lands at
// vtable offset 0x1F0, as the listing calls it.
class NiPSysModifierBoolCtlr
{
public:
    virtual void vslot_0_();
    virtual void vslot_1_();
    virtual void vslot_2_();
    virtual void vslot_3_();
    virtual void vslot_4_();
    virtual void vslot_5_();
    virtual void vslot_6_();
    virtual void vslot_7_();
    virtual void vslot_8_();
    virtual void vslot_9_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    virtual void vslot_16_();
    virtual void vslot_17_();
    virtual void vslot_18_();
    virtual void vslot_19_();
    virtual void vslot_20_();
    virtual void vslot_21_();
    virtual void vslot_22_();
    virtual void vslot_23_();
    virtual void vslot_24_();
    virtual void vslot_25_();
    virtual void vslot_26_();
    virtual void vslot_27_();
    virtual void vslot_28_();
    virtual void vslot_29_();
    virtual void vslot_30_();
    virtual void vslot_31_();
    virtual void vslot_32_();
    virtual void vslot_33_();
    virtual void vslot_34_();
    virtual void vslot_35_();
    virtual void vslot_36_();
    virtual void vslot_37_();
    virtual void vslot_38_();
    virtual void vslot_39_();
    virtual void vslot_40_();
    virtual void vslot_41_();
    virtual void vslot_42_();
    virtual void vslot_43_();
    virtual void vslot_44_();
    virtual void vslot_45_();
    virtual void vslot_46_();
    virtual void vslot_47_();
    virtual void vslot_48_();
    virtual void vslot_49_();
    virtual void vslot_50_();
    virtual void vslot_51_();
    virtual void vslot_52_();
    virtual void vslot_53_();
    virtual void vslot_54_();
    virtual void vslot_55_();
    virtual void vslot_56_();
    virtual void vslot_57_();
    virtual void vslot_58_();
    virtual void vslot_59_();
    virtual void vslot_60_();
    virtual void vslot_61_();
    virtual void slot62(bool* poseValue);
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t slotIndex);
};
