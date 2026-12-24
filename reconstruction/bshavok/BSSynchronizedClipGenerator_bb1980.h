// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator_bb1980: EXE_RTTI; BSSynchronizedClipGenerator there, the address suffix is added here
// activateClipGenerator, setAnimationBinding, hkaAnimationBinding, activate: SYMBOLS(tesv-2013-map)
// hkbClipGenerator_bb1980, animationBindingIndex, animationControl, hkaDefaultAnimationControl, hkbContext: CRASHLOGGER_PDB(59818@2026.10.24); hkbClipGenerator there, the address suffix is added here
// hkaAnimationControl_bfd590, kNoBinding, animationBinding, Unk_00 through Unk_03, unk00, unk08, unk72, unk120, a_context, a_clip, a_binding: GUESS(low)
// hkbClipGenerator_bb1980, BSSynchronizedClipGenerator_bb1980: STANDIN GUESS(low); partial view
#pragma once

#include <cstddef>
#include <cstdint>

class hkbContext;
struct hkaAnimationBinding;

// The control that plays one animation binding.
class hkaAnimationControl_bfd590
{
public:
    void setAnimationBinding(const hkaAnimationBinding* a_binding);  // callee at 0xbfd590, declared only
};

// The merged views of hkbClipGenerator do not have activate or the binding index.
class hkbClipGenerator_bb1980
{
public:
    static constexpr std::int16_t kNoBinding = -1;

    virtual void Unk_00();                               // 00
    virtual void Unk_01();                               // 01
    virtual void Unk_02();                               // 02
    virtual void Unk_03();                               // 03
    virtual void activate(const hkbContext& a_context);  // 04

    std::uint8_t unk08[0x68];  // 08
    std::int16_t animationBindingIndex;  // 70
    std::uint8_t unk72[0x16];  // 72
    hkaAnimationControl_bfd590* animationControl;  // 88
};
static_assert(offsetof(hkbClipGenerator_bb1980, animationBindingIndex) == 0x70, "hkbClipGenerator_bb1980::animationBindingIndex offset");
static_assert(offsetof(hkbClipGenerator_bb1980, animationControl) == 0x88, "hkbClipGenerator_bb1980::animationControl offset");

// A partial view: only the binding the synchronized clip brings along.
class BSSynchronizedClipGenerator_bb1980
{
public:
    // Activates the clip with the animation binding of this generator.
    void activateClipGenerator(const hkbContext& a_context, hkbClipGenerator_bb1980& a_clip);  // compared: 0xbb1980

    std::uint8_t unk00[0x118];  // 000
    const hkaAnimationBinding* animationBinding;  // 118
    std::uint8_t unk120[0x08];  // 120
    std::int16_t animationBindingIndex;  // 128
};
static_assert(offsetof(BSSynchronizedClipGenerator_bb1980, animationBinding) == 0x118, "BSSynchronizedClipGenerator_bb1980::animationBinding offset");
static_assert(offsetof(BSSynchronizedClipGenerator_bb1980, animationBindingIndex) == 0x128, "BSSynchronizedClipGenerator_bb1980::animationBindingIndex offset");
