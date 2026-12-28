// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// Code origin: SaveBinary and Stop original from the pinned image listing and the declarations in NiPSysModifierCtlr.h
// NiPSysEmitterCtlr: EXE_RTTI
// GetInterpolatorCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// NiPSysEmitterCtlr::SaveBinary, NiPSysEmitterCtlr::Stop: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// visibilityInterpolator, scaledLastTime: GUESS(low); after the visibility interpolator the stream links and the time Stop resets
// 0xf9ba70 NiPSysEmitterCtlr::ctor: original from the pinned image listing; the tail key set is left empty through a saved address
// padding58, padding68, unk74: GUESS(low); unrecovered members, unk74 cleared with the time on Stop
#pragma once
#include <cstdint>

#include "NiPSysModifierCtlr.h"

#include <intrin.h>

// InterpolatorRef: GUESS(low); counted owner of the visibility interpolator, released when construction unwinds
// refCount release: GUESS(low); decrements the shared count and deletes the last owner, the shape the ctor cleanup uses
struct InterpolatorRef
{
    NiInterpolator* held;

    InterpolatorRef(NiInterpolator* value = nullptr) : held(value) {}

    ~InterpolatorRef()
    {
        // the count is shared between threads; the last owner deletes the box
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            delete held;
        }
    }
};

// TailPair, Assign: GUESS(low); name invented for the key-pair member the ctor leaves empty
using VolPtr = struct TailPair* volatile;  // volatile: the pair address is held volatile through construction; the ctor writes through it
struct TailPair
{
    std::uint8_t* lo;
    std::uint8_t* hi;
    // noinline: out-of-line body in another translation unit; the nullable ctor calls it only for a non-null source
    __declspec(noinline) void Assign(const TailPair& src);
    TailPair(const TailPair* src = nullptr)
    {
        if (src) {
            Assign(*src);
        }
    }
};

// GetInterpolatorCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    virtual std::uint32_t GetInterpolatorCount() const;
    void SaveBinary(NiStream& stream) override;
    void Stop() override;

    NiPSysEmitterCtlr();

private:
    std::uint8_t padding58[0x8];
    InterpolatorRef visibilityInterpolator;  // 60
    NiInterpolator* unknown68;  // 68
    float scaledLastTime;  // 70
    std::uint32_t unk74;   // 74
    std::uint8_t unk78;  // 78
    std::uint8_t unk79[7];
    TailPair state;  // 80
};

