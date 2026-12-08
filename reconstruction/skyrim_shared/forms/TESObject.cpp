// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x275ee0 TESObject::IsOcclusionMarker
// 0x275b20 TESObject::~TESObject
// 0x275f10 TESObject::ReplaceModel_1402208A0
// CI hash: 0x275f10 ?ReplaceModel_1402208A0@TESObject@@QEAA_NXZ
// ScopedMemoryContext275f10, kMemoryContextReplaceModel: GUESS(low)
// Adapted bodies: none
#include "TESObject.h"

TESObject::~TESObject()
{
}

std::uint32_t TESObject::DecRef()
{
    return 0;
}

std::uint32_t TESObject::GetRefCount() const
{
    return 0;
}

TESWaterForm* TESObject::GetWaterType() const
{
    return nullptr;
}

bool TESObject::IsOcclusionMarker()
{
    if (formType != static_cast<FormType>(0x22)) {
        return false;
    }
    if (g_occlusionMarkerA == this || g_occlusionMarkerB == this) {
        return true;
    }
    if (g_occlusionMarkerC != this) {
        return false;
    }
    return true;
}

// kMemoryContextReplaceModel: GUESS(low); the memory-context value the body sets while the model is replaced.
constexpr std::uint32_t kMemoryContextReplaceModel = 0x67;

class ScopedMemoryContext275f10 {
public:
    ScopedMemoryContext275f10() : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = kMemoryContextReplaceModel;
    }
    ~ScopedMemoryContext275f10()
    {
        g_memoryContext_tls_0x768 = previous;
    }
private:
    std::uint32_t previous;
};

bool TESObject::ReplaceModel_1402208A0()
{
    ScopedMemoryContext275f10 scope;
    NiAVObject275f10* obj = LoadGraphics(nullptr);
    NiUpdateData275f10 data{0.0f, 0};
    obj->Update(data);
    return true;
}
