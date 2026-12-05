// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: written for this reconstruction from the listing; ImageSpaceRange range pair is written as one 64-bit store.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Adapted bodies: none
// 0x15651e0 BSImagespaceShader::Unk_0D
// 0x1564df0 BSImagespaceShader::RestoreRenderStates
// 0x1564d90 BSImagespaceShader::UpdateParams
// 0x1565170 BSImagespaceShader::Unk_0C
// 0x1564a00 BSImagespaceShader::ShutDown
// 0x1564960 BSImagespaceShader::Setup
// 0x1540db0 BSImagespaceShader::DispatchCopySubRegion
// 0x15411e0 BSImagespaceShader::ResetSubRegionTarget
// ResetSubRegionTarget: GUESS(low)
// ISShaderInitA, ISShaderInitB, ISShaderInitA::Initialize, ISShaderInitB::Initialize: STANDIN GUESS(low); the two compared initialisers write a tiny object that is not a BSImagespaceShader
// SPDX-License-Identifier: CC0-1.0
// 0x1541630 ISShaderInitA::Initialize
// 0x15410e0 ISShaderInitB::Initialize
// 0x1541d90 BSImagespaceShader::Function1541d90
// 0x150ac20 BSImagespaceShader::GetShaderMacros
// IAllocatorFunctor1541d90, ArrayAllocatorFunctor1541d90, AppendIndex1541d90: GUESS(low) STANDIN
// Drafted by v-macrev, assisted by claude-sonnet-5-5.
#include "BSImagespaceShader.h"
#include <cstring>
#include <intrin.h>

// RVA 0x150b490, 3 bytes: an empty slot body.
void BSImagespaceShader::Unk_0B()
{
}

// RVA 0x150b510, 3 bytes: an empty slot body.
void BSImagespaceShader::Unk_0A()
{
}

// RVA 0x15651e0, 13 bytes: the out-pointer is zeroed in place and returned unchanged.
std::uint64_t* BSImagespaceShader::Unk_0D(std::uint64_t* a_out)
{
    *a_out = 0;
    a_out[1] = 0;
    return a_out;
}

// RVA 0x1564df0, 46 bytes: the reset result stays in AL on the early return.
bool BSImagespaceShader::RestoreRenderStates(ImageSpaceEffectParam* a_param)
{
    bool result = ResetRenderStates();
    if (!m_statesDirty) {
        return result;
    }
    return ApplyRenderStates(m_renderState);
}

// RVA 0x1564d90, 79 bytes: no result is returned, so the index stays in the register the call needs.
void BSImagespaceShader::UpdateParams(ImageSpaceEffectParam* a_param)
{
    for (std::uint32_t i = 0; i < m_slotCount; ++i) {
        ImageSpaceSlot* slot = m_slots[i + 1];
        if (slot) {
            SetSlotIndex(slot, i);
        }
    }
}

// RVA 0x1565170, 100 bytes: the last call is a tail jump with a constant true.
void BSImagespaceShader::Unk_0C(std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_z)
{
    Unk_0A();
    m_renderState->Apply(0, a_x, a_y, a_z);
    Unk_0B();
    FinalizeCommit(true);
}

// RVA 0x1564a00, 117 bytes: shadow-state globals, then a tail call on each path.
void BSImagespaceShader::ShutDown()
{
    if (g_shadowDirtyB) {
        g_shadowFlags |= 0x100;
        g_shadowDirtyB = false;
    }
    if (g_shadowSlotB != 1) {
        g_shadowFlags |= 0x80;
        g_shadowSlotB = 1;
    }
    if (g_shadowModeA != 3) {
        g_shadowModeA = 3;
        if (g_shadowModeB != 3) {
            g_shadowFlags |= 4;
            ApplyShadowState();
            return;
        }
        g_shadowFlags &= ~0x4u;
    }
    ApplyShadowState();
}

// RVA 0x1540db0, 259 bytes: the first qword of the request is the target object.
std::uint32_t BSImagespaceShader::DispatchCopySubRegion(CopySubRegionRequest* a_request)
{
    if (a_request->mode == 0) {
        g_renderer.SetFlagA(0, a_request->value18);
        g_renderer.SetFlagB(0, a_request->value10);
    } else if (a_request->mode == 1) {
        g_renderer.SetFlagC(0, a_request->value3C);
        g_renderer.SetFlagD(0, a_request->value38);
    } else if (a_request->mode == 2) {
        g_renderer.SetFlagE(0, a_request->value34);
        g_renderer.SetFlagF(0, a_request->value30);
    }
    g_renderer.CopyBytes(&a_request->rect, 0x20);
    CopySubRegionToTarget(a_request->target, &a_request->rect);
    a_request->target->Dispatch((a_request->rect.width + 7) >> 3, (a_request->rect.height + 7) >> 3, 1);
    g_renderer.SetFlagA(0, 0);
    g_renderer.SetFlagB(0, 0);
    return 0;
}

bool BSImagespaceShader::Setup(ImageSpaceManager*, ImageSpaceEffectParam*)
{
    bool ready = IsReady(0, 0, 0);
    if (ready) {
        std::uint32_t pending = g_pendingShadowSlot;
        if (g_shadowSlotB != pending) {
            g_shadowSlotB = pending;
            g_shadowFlags |= 0x80;
        }
        if (g_shadowDirtyB) {
            g_shadowFlags |= 0x100;
            g_shadowDirtyB = false;
        }
        if (g_shadowModeA != 0) {
            bool modeBSet = g_shadowModeB != 0;
            g_shadowModeA = 0;
            if (modeBSet) {
                g_shadowFlags |= 4;
            } else {
                g_shadowFlags &= ~0x4u;
            }
        }
    }
    return ready;
}


void BSImagespaceShader::ResetSubRegionTarget(CopySubRegionRequest* a_request)
{
    a_request->target->Slot09(0);
}

// ISShaderInitA: STANDIN GUESS(low); file-local shape of the 0x1541630 object.
struct ISShaderInitA
{
    void* p0;    // 00
    void* p1;    // 08
    bool flag;   // 10

    static ISShaderInitA* Initialize(ISShaderInitA* a_self, void* a_p0, void* a_p1);
};

// ISShaderInitB: STANDIN GUESS(low); file-local shape of the 0x15410e0 object.
struct ISShaderInitB
{
    void* p0;                 // 00
    bool flag;                // 08
    std::uint8_t tail[0xB];   // 09

    static ISShaderInitB* Initialize(ISShaderInitB* a_self, void* a_p0);
};

// RVA 0x1541630, 15 bytes: stores the two pointers, sets the flag and returns the object.
ISShaderInitA* ISShaderInitA::Initialize(ISShaderInitA* a_self, void* a_p0, void* a_p1)
{
    a_self->p0 = a_p0;
    a_self->p1 = a_p1;
    a_self->flag = true;
    return a_self;
}

// RVA 0x15410e0, 19 bytes: stores the pointer, sets the flag, stores -1 at +0xc and returns the object.
ISShaderInitB* ISShaderInitB::Initialize(ISShaderInitB* a_self, void* a_p0)
{
    a_self->p0 = a_p0;
    a_self->flag = true;
    *reinterpret_cast<long long*>(reinterpret_cast<char*>(a_self) + 0xc) = -1;
    return a_self;
}

std::uint64_t* BSImagespaceShader::GetShaderMacros(std::uint64_t* a_out)
{
    *a_out = 0;
    a_out[1] = 0;
    return a_out;
}

ImageSpaceRange* BSImagespaceShader::Function15410e0(ImageSpaceRange* a_result, void* a_value)
{
    a_result->value = a_value;
    a_result->enabled = true;
    // both halves of the range are set to -1 with a single 64-bit store
    *reinterpret_cast<long long*>(&a_result->range) = -1;
    return a_result;
}

class IAllocatorFunctor1541d90
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                            std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                            std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor1541d90() {}
};

class ArrayAllocatorFunctor1541d90 : public IAllocatorFunctor1541d90
{
public:
    explicit ArrayAllocatorFunctor1541d90(void* a_array) : allocator(a_array) {}
    bool Allocate(std::uint32_t, std::uint32_t) override;
    bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
    void Deallocate() override;
    ~ArrayAllocatorFunctor1541d90() override {}
    void* allocator;
};

std::uint32_t AppendIndex1541d90(std::uint32_t* a_size, IAllocatorFunctor1541d90& a_allocator,
                                std::uint32_t a_capacity, std::uint32_t a_elementSize);

static void AddRefPtr1541d90(RefArray1541d90* a_array, const RefPtr1541d90& a_ptr)
{
    std::uint32_t idx;
    {
        ArrayAllocatorFunctor1541d90 allocator(a_array);
        idx = AppendIndex1541d90(&a_array->size, allocator, a_array->capacity, 8);
    }
    if (idx != static_cast<std::uint32_t>(-1)) {
        RefObject1541d90** slot = &a_array->data[idx];
        *slot = a_ptr.ptr;
        RefObject1541d90* obj = a_ptr.ptr;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
        *slot = obj;
    }
}

void BSImagespaceShader::Function1541d90(const RefPtr1541d90& a_ptr)
{
    if (array18.size < 8) {
        AddRefPtr1541d90(&array18, a_ptr);
    }
}
