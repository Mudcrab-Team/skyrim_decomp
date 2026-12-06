// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GFxEditTextCharacter: GUESS(low)
// Scaleform, Render, Text, DocView, ClearImageSubstitutor: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSubstitutor, MemoryHeap, Free, g_globalHeap, imageSubstitutor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxEditTextCharacter {};

namespace Scaleform {
namespace Render {
namespace Text {

struct MemoryHeap {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Free(void* a_ptr) = 0;
};

extern MemoryHeap* g_globalHeap;

struct ImageSubstitutor {
    ~ImageSubstitutor();

    static void operator delete(void* a_ptr) noexcept {
        g_globalHeap->Free(a_ptr);
    }
};

class DocView {
public:
    std::uint64_t unk000;
    std::uint64_t unk008;
    std::uint64_t unk010;
    std::uint64_t unk018;
    std::uint64_t unk020;
    std::uint64_t unk028;
    std::uint64_t unk030;
    std::uint64_t unk038;
    std::uint64_t unk040;
    std::uint64_t unk048;
    std::uint64_t unk050;
    std::uint64_t unk058;
    std::uint64_t unk060;
    std::uint64_t unk068;
    std::uint64_t unk070;
    std::uint64_t unk078;
    std::uint64_t unk080;
    std::uint64_t unk088;
    std::uint64_t unk090;
    std::uint64_t unk098;
    std::uint64_t unk0A0;
    std::uint64_t unk0A8;
    std::uint64_t unk0B0;
    std::uint64_t unk0B8;
    std::uint64_t unk0C0;
    std::uint64_t unk0C8;
    std::uint64_t unk0D0;
    std::uint64_t unk0D8;
    std::uint64_t unk0E0;
    std::uint64_t unk0E8;
    std::uint64_t unk0F0;
    std::uint64_t unk0F8;
    std::uint64_t unk100;
    std::uint64_t unk108;
    std::uint64_t unk110;
    std::uint64_t unk118;
    std::uint64_t unk120;
    std::uint64_t unk128;
    std::uint64_t unk130;
    std::uint64_t unk138;
    std::uint64_t unk140;
    std::uint64_t unk148;
    std::uint64_t unk150;
    std::uint64_t unk158;
    std::uint64_t unk160;
    std::uint64_t unk168;
    std::uint64_t unk170;
    std::uint64_t unk178;
    std::uint64_t unk180;
    std::uint64_t unk188;
    std::uint64_t unk190;
    std::uint64_t unk198;
    std::uint64_t unk1A0;
    std::uint64_t unk1A8;
    std::uint64_t unk1B0;
    ImageSubstitutor* imageSubstitutor;

    void ClearImageSubstitutor();
};

static_assert(offsetof(DocView, imageSubstitutor) == 0x1B8,
              "DocView::imageSubstitutor offset must be 0x1B8");

} // namespace Text
} // namespace Render
} // namespace Scaleform
