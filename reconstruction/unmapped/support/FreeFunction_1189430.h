// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1189430, Renderer_1189430, D3DContext_1189430, CriticalSection_1189430, SectionGuard_1189430, ListNode_1189430, RefCounted_1189430, Texture_1189430, RenderTarget_1189430, ComObject_1189430, ObjectArrayA_1189430, ObjectArrayB_1189430, EnterCriticalSection, LeaveCriticalSection, NotifyTextureHandlers_1189430, ReleaseLater, ReleasePending, ReleaseResources, ReleaseTexture, ReleaseTarget, AddRef_NotZero, Release, IsLinked, Remove, Detach, NotifyHandlers, Resize, Slot00 to Slot35: GUESS(low) STANDIN
// VSSetConstantBuffers, PSSetShaderResources, PSSetShader, PSSetSamplers, VSSetShader, PSSetConstantBuffers, IASetInputLayout, IASetVertexBuffers, IASetIndexBuffer, OMSetBlendState, OMSetDepthStencilState, RSSetState, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, section, prev, next, refCount, targetResource, renderer, view50, view58, data, size, capacity, active, device, context, textures, renderTargets, lock, array760, array778, ref, guard, tex, rt, zeroUint: GUESS(low) STANDIN
// nullPtr, nullSamplers, nullResources, a_*, unk*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CriticalSection_1189430
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_1189430) == 0x28, "CriticalSection_1189430 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_1189430* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_1189430* a_section);

class SectionGuard_1189430
{
public:
    explicit SectionGuard_1189430(CriticalSection_1189430& a_section) : section(a_section)
    {
        EnterCriticalSection(&section);
    }
    ~SectionGuard_1189430()
    {
        LeaveCriticalSection(&section);
    }

    CriticalSection_1189430& section;
};

class ComObject_1189430
{
public:
    virtual void Slot00();   // 00
    virtual void Slot01();   // 01
    virtual void Release();  // 02
};

class D3DContext_1189430
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void VSSetConstantBuffers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_buffers);  // 07 (0x38)
    virtual void PSSetShaderResources(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_views);    // 08 (0x40)
    virtual void PSSetShader(void* a_shader, void* const* a_instances, std::uint32_t a_numInstances);        // 09 (0x48)
    virtual void PSSetSamplers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_samplers);        // 0A (0x50)
    virtual void VSSetShader(void* a_shader, void* const* a_instances, std::uint32_t a_numInstances);        // 0B (0x58)
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void PSSetConstantBuffers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_buffers);  // 10 (0x80)
    virtual void IASetInputLayout(void* a_layout);                                                           // 11 (0x88)
    virtual void IASetVertexBuffers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_buffers, const std::uint32_t* a_strides, const std::uint32_t* a_offsets);  // 12 (0x90)
    virtual void IASetIndexBuffer(void* a_buffer, std::uint32_t a_format, std::uint32_t a_offset);           // 13 (0x98)
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void OMSetBlendState(void* a_state, const float* a_factor, std::uint32_t a_mask);                // 23 (0x118)
    virtual void OMSetDepthStencilState(void* a_state, std::uint32_t a_stencilRef);                          // 24 (0x120)
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void RSSetState(void* a_state);                                                                  // 2B (0x158)
};

struct ListNode_1189430
{
    bool IsLinked() const
    {
        return next != nullptr;
    }

    void Remove()
    {
        prev->next = next;
        next->prev = prev;
        prev = nullptr;
        next = nullptr;
    }

    ListNode_1189430* prev;  // 00
    ListNode_1189430* next;  // 08
};
static_assert(sizeof(ListNode_1189430) == 0x10, "ListNode_1189430 size");

class RefCounted_1189430
{
public:
    virtual ~RefCounted_1189430();  // 00

    bool AddRef_NotZero()
    {
        long ref = refCount;
        while (ref != 0) {
            // Increment refCount atomically only while it remains non-zero.
            if (_InterlockedCompareExchange(&refCount, ref + 1, ref) == ref) {
                return true;
            }
            ref = refCount;
        }
        return false;
    }

    void Release()
    {
        // Decrement refCount atomically and destroy on the final release.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    // volatile: atomic reference count updated across threads via interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(sizeof(RefCounted_1189430) == 0x10, "RefCounted_1189430 size");

class Renderer_1189430;
class Texture_1189430;

void NotifyTextureHandlers_1189430(Texture_1189430* a_texture, std::uint32_t a_event);

class Texture_1189430 : public RefCounted_1189430, public ListNode_1189430
{
public:
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual void Slot04();          // 04
    virtual void Slot05();          // 05
    virtual void Slot06();          // 06
    virtual void Slot07();          // 07
    virtual void Slot08();          // 08
    virtual void Slot09();          // 09
    virtual void Slot0A();          // 0A
    virtual void Slot0B();          // 0B
    virtual void Slot0C();          // 0C
    virtual void Slot0D();          // 0D
    virtual void ReleaseTexture();  // 0E (0x70)

    void Detach()
    {
        renderer = nullptr;
        if (AddRef_NotZero()) {
            ReleaseTexture();
            NotifyTextureHandlers_1189430(this, 2);
            if (IsLinked()) {
                Remove();
            }
            Release();
        } else if (IsLinked()) {
            Remove();
        }
    }

    std::uint64_t     unk20[9];  // 20
    Renderer_1189430* renderer;  // 68
};
static_assert(offsetof(Texture_1189430, renderer) == 0x68, "Texture_1189430::renderer offset");

class RenderTarget_1189430 : public RefCounted_1189430, public ListNode_1189430
{
public:
    void NotifyHandlers(std::uint32_t a_event);
    void ReleaseTarget();

    void Detach()
    {
        if (AddRef_NotZero()) {
            ReleaseTarget();
            if (IsLinked()) {
                Remove();
            }
            Release();
        } else {
            if (IsLinked()) {
                Remove();
            }
            renderer = nullptr;
        }
    }

    std::uint64_t      unk20[3];        // 20
    void*              targetResource;  // 38
    std::uint64_t      unk40;           // 40
    Renderer_1189430*  renderer;        // 48
    ComObject_1189430* view50;          // 50
    ComObject_1189430* view58;          // 58
};
static_assert(offsetof(RenderTarget_1189430, targetResource) == 0x38, "RenderTarget_1189430::targetResource offset");
static_assert(offsetof(RenderTarget_1189430, renderer) == 0x48, "RenderTarget_1189430::renderer offset");
static_assert(offsetof(RenderTarget_1189430, view50) == 0x50, "RenderTarget_1189430::view50 offset");
static_assert(offsetof(RenderTarget_1189430, view58) == 0x58, "RenderTarget_1189430::view58 offset");

struct ObjectArrayA_1189430
{
    void Resize(const void* a_heapAddr, std::size_t a_newSize);

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(ObjectArrayA_1189430) == 0x18, "ObjectArrayA_1189430 size");

struct ObjectArrayB_1189430
{
    void Resize(const void* a_heapAddr, std::size_t a_newSize);

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(ObjectArrayB_1189430) == 0x18, "ObjectArrayB_1189430 size");

class Renderer_1189430
{
public:
    virtual void Slot00();            // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03();            // 03
    virtual void Slot04();            // 04
    virtual void Slot05();            // 05
    virtual void Slot06();            // 06
    virtual void Slot07();            // 07
    virtual void Slot08();            // 08
    virtual void Slot09();            // 09
    virtual void Slot0A();            // 0A
    virtual void Slot0B();            // 0B
    virtual void Slot0C();            // 0C
    virtual void Slot0D();            // 0D
    virtual void Slot0E();            // 0E
    virtual void Slot0F();            // 0F
    virtual void Slot10();            // 10
    virtual void Slot11();            // 11
    virtual void Slot12();            // 12
    virtual void Slot13();            // 13
    virtual void Slot14();            // 14
    virtual void Slot15();            // 15
    virtual void Slot16();            // 16
    virtual void Slot17();            // 17
    virtual void Slot18();            // 18
    virtual void Slot19();            // 19
    virtual void Slot1A();            // 1A
    virtual void Slot1B();            // 1B
    virtual void Slot1C();            // 1C
    virtual void Slot1D();            // 1D
    virtual void Slot1E();            // 1E
    virtual void Slot1F();            // 1F
    virtual void Slot20();            // 20
    virtual void Slot21();            // 21
    virtual void Slot22();            // 22
    virtual void Slot23();            // 23
    virtual void Slot24();            // 24
    virtual void Slot25();            // 25
    virtual void Slot26();            // 26
    virtual void Slot27();            // 27
    virtual void Slot28();            // 28
    virtual void Slot29();            // 29
    virtual void Slot2A();            // 2A
    virtual void Slot2B();            // 2B
    virtual void Slot2C();            // 2C
    virtual void Slot2D();            // 2D
    virtual void Slot2E();            // 2E
    virtual void Slot2F();            // 2F
    virtual void Slot30();            // 30
    virtual void Slot31();            // 31
    virtual void Slot32();            // 32
    virtual void Slot33();            // 33
    virtual void Slot34();            // 34
    virtual void Slot35();            // 35
    virtual void ReleaseResources();  // 36 (0x1B0)

    void ReleaseLater(ComObject_1189430* a_object);
    void ReleasePending();
    void Function1189430();  // compared: 0x1189430

    std::uint64_t           unk008[0x17];   // 008
    bool                    active;         // 0C0
    std::uint8_t            unk0C1[0x3CF];  // 0C1
    void*                   device;         // 490
    D3DContext_1189430*     context;        // 498
    std::uint64_t           unk4A0[0x30];   // 4A0
    ListNode_1189430        textures;       // 620
    ListNode_1189430        renderTargets;  // 630
    CriticalSection_1189430 lock;           // 640
    std::uint64_t           unk668[0x1F];   // 668
    ObjectArrayA_1189430    array760;       // 760
    ObjectArrayB_1189430    array778;       // 778
};
static_assert(offsetof(Renderer_1189430, active) == 0xC0, "Renderer_1189430::active offset");
static_assert(offsetof(Renderer_1189430, device) == 0x490, "Renderer_1189430::device offset");
static_assert(offsetof(Renderer_1189430, context) == 0x498, "Renderer_1189430::context offset");
static_assert(offsetof(Renderer_1189430, textures) == 0x620, "Renderer_1189430::textures offset");
static_assert(offsetof(Renderer_1189430, renderTargets) == 0x630, "Renderer_1189430::renderTargets offset");
static_assert(offsetof(Renderer_1189430, lock) == 0x640, "Renderer_1189430::lock offset");
static_assert(offsetof(Renderer_1189430, array760) == 0x760, "Renderer_1189430::array760 offset");
static_assert(offsetof(Renderer_1189430, array778) == 0x778, "Renderer_1189430::array778 offset");

inline void RenderTarget_1189430::ReleaseTarget()
{
    if (targetResource != nullptr) {
        if (renderer != nullptr) {
            renderer->ReleaseLater(view50);
            renderer->ReleaseLater(view58);
        } else {
            if (view50 != nullptr) {
                view50->Release();
            }
            if (view58 != nullptr) {
                view58->Release();
            }
        }
    }
    view50 = nullptr;
    view58 = nullptr;
    renderer = nullptr;
    NotifyHandlers(2);
}
