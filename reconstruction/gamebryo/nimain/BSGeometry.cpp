// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: community declarations; bodies written from the pinned listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: AutoMemContext::AutoMemContext parallels momusdigital/f3_decomp@f5bac1b (CC0-1.0), src/f3staging/f3blk_005e0000_o2.cpp:27019.
// 0xefc6e0 BSGeometry::UpdateDownwardPass
// 0xefc720 BSGeometry::UpdateSelectedDownwardPass
// 0xefc680 BSGeometry::SetSelectiveUpdateFlags
// 0xefc380 BSGeometry::RegisterStreamables
// 0xefc980 BSGeometry::OnVisible
// g_memoryContext_tls_0x768, NiCullingProcess: GUESS(low)
// AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_005e0000_o2.cpp:27019
// NiCullingProcess::AppendVirtual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "BSGeometry.h"

#include <cstdint>
#include <cstddef>

// FieldAt: GUESS(low); typed access at a fixed byte offset inside the opaque base layout.
template <class T>
static inline T& FieldAt(void* a_base, std::size_t a_offset)
{
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(a_base) + a_offset);
}

// Body done: RVA 0xefc6e0, 49 bytes, BSGeometry::UpdateDownwardPass.
void BSGeometry::UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    BaseUpdateDownwardPass(a_data, a_arg2);
    if ((FieldAt<std::uint8_t>(&a_data, 0x4) & 1) != 0) {
        UpdateBoundFromFlags(a_data);
    }
}

// Body done: RVA 0xefc720, 56 bytes, BSGeometry::UpdateSelectedDownwardPass.
void BSGeometry::UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    BaseUpdateSelectedDownwardPass(a_data, a_arg2);
    if ((static_cast<std::uint8_t>(FieldAt<std::uint32_t>(this, 0xf4) >> 3) & 1) != 0) {
        UpdateBoundFromFlags(a_data);
    }
}

// Body done: RVA 0xefc680, 75 bytes, BSGeometry::SetSelectiveUpdateFlags.
void BSGeometry::SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid)
{
    BaseSetSelectiveUpdateFlags(a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid);
    if (FieldAt<void*>(this, 0x130) != nullptr) {
        FieldAt<std::uint32_t>(this, 0xf4) |= 0x4;
        a_selectiveUpdate = true;
        FieldAt<std::uint32_t>(this, 0xf4) |= 0x2;
        a_rigid = false;
    }
}

// Body done: RVA 0xefc380, 121 bytes, BSGeometry::RegisterStreamables.
bool BSGeometry::RegisterStreamables(NiStream& a_stream)
{
    if (!BaseRegisterStreamables(a_stream)) {
        return false;
    }
    if (NiObject* child130 = FieldAt<NiObject*>(this, 0x130)) {
        child130->RegisterStreamables(a_stream);
    }
    if (NiObject* child128 = FieldAt<NiObject*>(this, 0x128)) {
        child128->RegisterStreamables(a_stream);
    }
    if (NiObject* child120 = FieldAt<NiObject*>(this, 0x120)) {
        child120->RegisterStreamables(a_stream);
    }
    return true;
}

extern __declspec(thread) unsigned int g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(unsigned int a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    unsigned int previous;
};

class NiCullingProcess
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void AppendVirtual(BSGeometry* a_geometry, std::uint32_t a_flags);  // 18 (0xC0)
};

// Sets the active memory context and appends this geometry if it has a shader property.
void BSGeometry::OnVisible(NiCullingProcess& a_process, std::uint32_t a_flags)
{
    AutoMemContext memContext(0x43);
    if (shaderProperty.pointer != nullptr) {
        a_process.AppendVirtual(this, a_flags);
    }
}

