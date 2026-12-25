// Source exposure: mixed (community, CrashLogger PDB and RTTI names; sibling source; the pinned image listing; declarations of bsshader/BSBatchRenderer_15606b0.h, bsshader/BSLightingShaderProperty_1519140.h, bsshader/BSShaderAccumulator_151dea0.h, bsshader/FreeFunction_15308a0.h, bscore/BSTreeNode_14e98d0.h, gamebryo/nimain/BSFadeNode_14e5990.h, gamebryo/nimain/BSLeafAnimNode_14e8a90.h, gamebryo/nimain/NiPointer.h, gamebryo/nimain/NiRefObject.h, gamebryo/nimain/Owner15187c0.h, gamebryo/nimain/Owner151d6e0.h, gamebryo/nimain/Owner1529900.h, gamebryo/nimain/Owner152d3c0.h, gamebryo/nimain/Owner15537b0.h, gamebryo/nimain/Owner1570910.h, unmapped/support/Obj1530940.h, bscore/AutoMemContext.h, bscore/MemoryManager.h, unmapped/support/FreeFunction_125c000.h, unmapped/support/Registry1562410.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_o2.cpp:415 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_c_o2.cpp:41 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_5_o2.cpp:104 (similar body: NiRefObject::DecRefCount)
// NiRefObject, NiObject, NiPointer, NiTexture, NiStream, NiBoneMatrixSetterI, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IncRefCount, DecRefCount, ~NiPointer, operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSShader, BSBloodSplatterShader, BSDistantTreeShader, BSGrassShader, BSParticleShader, BSSkyShader, BSEffectShader: RTTI
// BSLightingShader, BSUtilityShader, BSWaterShader, BSReloadShaderI, BSShaderAccumulator, BSFadeNode, BSTreeNode: RTTI
// BSShaderManager, Initialize, GetTexture, InitINISettings, TESImagespaceManager, ImageSpaceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, bFXAAEnabled, bShadowsOnGrass, iNumFocusShadow, fShadowDistance, uShadowFilterType: GUESS(low)
// fLeafAnimDampenDistStart, fLeafAnimDampenDistEnd, Singleton1530c50, Obj1530940, BSShaderResourceManager, Entry33d3e80: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// BSBatchRenderer, InitSDM: from bsshader/BSBatchRenderer_15606b0.h, labelled there
// UpdateVolumetricLightingRenderData, VolumetricLightingRenderData: from bsshader/FreeFunction_15308a0.h, labelled there
// SetAllocSize_ce0c10: from unmapped/support/FreeFunction_125c000.h, labelled there
// Registry1562410, g_registry1562410: from unmapped/support/Registry1562410.h, labelled there
// Function14e6ec0, Function15769d0, Function14ec060, g_nextEntry_14ecf20, g_array33d3e80, g_float34869b0: GUESS(low)
// g_float20d8ffc, kText_1b30700, kText_1b30768, kText_1b30788, kText_1b307a0, kText_1b307b8, kText_1b307d0: GUESS(low)
// kText_1b307e8, kText_1b2ea38, kText_1b2f7d0, kText_1b30800, kText_1b30828, kText_1b30858, kText_1b30880: GUESS(low)
// kText_1b308a8, kText_1b308d0, kText_1b308f8, kText_1b30918, kText_1b30930, kText_1b2f4f0, kText_1842720: GUESS(low)
// kText_1842750, kText_1842780, kText_18427b0, kRenderContext, kImageSpaceContext, kPathLength, kFxaaEffect: GUESS(low)
// kReservedEntries, kMaxBatchCount, a_size, a_target, a_path, texture, renderData: GUESS(low)
// a_array, a_className, a_count, a_create, a_data, a_finish, a_flags, a_geometry, a_maxBatchCount, a_mode, a_object, a_parent, a_property, a_register, a_rhs, a_stream, buffer, count, demand, format, i, isHeightMap, kModeCount, old, out, path, size: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bsshader/BSBatchRenderer_15606b0.h"
#include "bsshader/FreeFunction_15308a0.h"
#include "unmapped/support/FreeFunction_125c000.h"
#include "unmapped/support/Registry1562410.h"

// RULE-EXCEPTION: R1, partial view of NiRefObject (gamebryo/nimain/NiRefObject.h): that declaration has the count as opaque
// bytes, and the pointer below counts it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Counted atomically: engine threads share these objects.
    // the count is shared between engine threads
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    // the count is shared between engine threads; the last owner frees the object
    long DecRefCount() { return _InterlockedDecrement(&refCount); }

    // volatile: changed only by the interlocked functions above
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// RULE-EXCEPTION: R1, own view of NiPointer (gamebryo/nimain/NiPointer.h): its destructor and copy assignment release through
// DecRefCount and do not read the pointer again as the texture loads here do; no spelling of NiPointer on main gave the code.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() : ptr(nullptr) {}

    // Releases the reference held.
    ~NiPointer()
    {
        if (ptr && ptr->DecRefCount() == 0) {
            ptr->DeleteThis();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs.ptr) {
            if (a_rhs.ptr) {
                a_rhs.ptr->IncRefCount();
            }
            ptr = a_rhs.ptr;
            if (old) {
                const long count = old->DecRefCount();
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    NiPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old) {
                const long count = old->DecRefCount();
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    // Member access to the object held.
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class NiObject : public NiRefObject
{
};

class NiStream
{
public:
    // A template: the registered functions on main differ in their return types.
    template <class Create>
    static int RegisterLoader(const char* a_className, Create a_create);  // callee at 0xee5570, declared only
};

class BSIStream
{
public:
    BSIStream(const char* a_path, void* a_parent);  // callee at 0xfe46b0
    virtual ~BSIStream();                           // callee at 0xfe48a0

private:
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(BSIStream) == 0x20, "BSIStream size");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();
};

class BSReloadShaderI
{
public:
    virtual void ReloadShaders(BSIStream* a_stream);
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    // From the engine heap, as the constructors are reached here.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void LoadShaders(BSIStream* a_stream);  // callee at 0x1578f50

    std::uint8_t unk20[0x70];
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class BSBloodSplatterShader : public BSShader
{
public:
    BSBloodSplatterShader();  // callee at 0x152db90

    std::uint8_t unk90[0x8];
};
static_assert(sizeof(BSBloodSplatterShader) == 0x98, "BSBloodSplatterShader size");

class BSDistantTreeShader : public BSShader
{
public:
    BSDistantTreeShader();  // callee at 0x1558ed0
};
static_assert(sizeof(BSDistantTreeShader) == 0x90, "BSDistantTreeShader size");

class BSGrassShader : public BSShader
{
public:
    BSGrassShader();  // callee at 0x1522440
};
static_assert(sizeof(BSGrassShader) == 0x90, "BSGrassShader size");

class BSParticleShader : public BSShader
{
public:
    BSParticleShader();  // callee at 0x15797f0
};
static_assert(sizeof(BSParticleShader) == 0x90, "BSParticleShader size");

class BSSkyShader : public BSShader
{
public:
    BSSkyShader();  // callee at 0x15520e0
};
static_assert(sizeof(BSSkyShader) == 0x90, "BSSkyShader size");

class BSEffectShader : public BSShader
{
public:
    BSEffectShader();  // callee at 0x1556690

    std::uint8_t unk90[0x8];
};
static_assert(sizeof(BSEffectShader) == 0x98, "BSEffectShader size");

class BSLightingShader : public BSShader
{
public:
    BSLightingShader();  // callee at 0x1547210

    std::uint8_t unk90[0x68];
};
static_assert(sizeof(BSLightingShader) == 0xf8, "BSLightingShader size");

class BSUtilityShader : public BSShader
{
public:
    BSUtilityShader();  // callee at 0x1566460

    std::uint8_t unk90[0x8];
};
static_assert(sizeof(BSUtilityShader) == 0x98, "BSUtilityShader size");

class BSWaterShader : public BSShader
{
public:
    BSWaterShader();  // callee at 0x154d080

    std::uint8_t unk90[0x8];
};
static_assert(sizeof(BSWaterShader) == 0x98, "BSWaterShader size");

class NiTexture : public NiObject
{
};

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();

    bool active;  // 08
};

class TESImagespaceManager
{
public:
    TESImagespaceManager();  // callee at 0x14ed370

    // From the engine heap, as the constructors are reached here.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk00[0x28];
    ImageSpaceEffect** effects;  // 28
    std::uint8_t unk30[0x1F0];
};
static_assert(sizeof(TESImagespaceManager) == 0x220, "TESImagespaceManager size");

class BSGeometry;

// RULE-EXCEPTION: R1, partial view of BSShaderAccumulator (bsshader/BSShaderAccumulator_151dea0.h): the registered functions
// are declared on main one per unit with differing parameter lists; here one list per table, so that the tables can be filled.
class BSShaderAccumulator : public NiObject
{
public:
    using RegisterFn = bool (BSShaderAccumulator::*)(BSGeometry* a_geometry, void* a_property);
    using FinishFn = void (BSShaderAccumulator::*)(std::uint32_t a_flags);

    explicit BSShaderAccumulator(unsigned int a_maxBatchCount);  // callee at 0x151dea0

    // From the engine heap, as the constructors are reached here.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // 0x14ea2d0 BSShaderAccumulator::SetModeFunctions: inlined into BSShaderManager::Initialize
    static void SetModeFunctions(std::uint32_t a_mode, RegisterFn a_register, FinishFn a_finish)
    {
        registerFunctions[a_mode] = a_register;
        finishFunctions[a_mode] = a_finish;
    }

    bool FinishAccumulatingAppendLitPasses(BSGeometry* a_geometry, void* a_property);  // callee at 0x151e4e0, declared only
    bool FinishAccumulatingCollectGeometry(BSGeometry* a_geometry, void* a_property);  // callee at 0x151e890, declared only
    bool Function151e930(BSGeometry* a_geometry, void* a_property);  // callee at 0x151e930, declared only
    bool FinishAccumulatingAppendLitPassesUngrouped(BSGeometry* a_geometry, void* a_property);  // callee at 0x151e940, declared only
    bool FinishAccumulatingAppendLocalMapPasses(BSGeometry* a_geometry, void* a_property);  // callee at 0x151e9c0, declared only
    bool FinishAccumulatingAppendWaterFogPasses(BSGeometry* a_geometry, void* a_property);  // callee at 0x151eba0, declared only
    bool FinishAccumulatingAppendPasses(BSGeometry* a_geometry, void* a_property);  // callee at 0x151ec10, declared only
    bool FinishAccumulatingAppendLitPassesGroupsOnly(BSGeometry* a_geometry, void* a_property);  // callee at 0x151ed40, declared only
    bool FinishAccumulatingAppendOcclusionPasses(BSGeometry* a_geometry, void* a_property);  // callee at 0x151edd0, declared only
    void sub(std::uint32_t a_flags);  // callee at 0x151ee60, declared only
    void FinishAccumulatingMode22_BloodDecalPass(std::uint32_t a_flags);  // callee at 0x15200d0, declared only
    void Function15205c0(std::uint32_t a_flags);  // callee at 0x15205c0, declared only
    void Function1520600(std::uint32_t a_flags);  // callee at 0x1520600, declared only
    void FinishAccumulatingMode24(std::uint32_t a_flags);  // callee at 0x1520610, declared only
    void FinishAccumulatingSharedModes(std::uint32_t a_flags);  // callee at 0x15206a0, declared only
    void FinishAccumulatingMode25_VolumetricOrOcclusion(std::uint32_t a_flags);  // callee at 0x1520830, declared only
    void Function1520900(std::uint32_t a_flags);  // callee at 0x1520900, declared only

    static constexpr std::uint32_t kModeCount = 30;

    static RegisterFn registerFunctions[kModeCount];  // 0x33d4a20
    static RegisterFn defaultRegister;        // 0x33d4b10
    static FinishFn defaultFinish;            // 0x33d4b18
    static FinishFn finishFunctions[kModeCount];      // 0x33d4b20

    std::uint8_t unk10[0x170];
};
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");

// RULE-EXCEPTION: R1, partial view of BSLightingShaderProperty (bsshader/BSLightingShaderProperty_1519140.h).
struct BSLightingShaderProperty
{
    static void InitINISettings();  // callee at 0x1519140, declared only
};

struct BSShaderTextureSet
{
    static NiObject* CreateStreamObject();  // callee at 0x153b520, declared only
};

// RULE-EXCEPTION: R1, partial views of the classes named below. Main declares each in a header whose NiObject conflicts with
// the one here: gamebryo/nimain/Owner15187c0.h, Owner152d3c0.h, Owner1529900.h, Owner15537b0.h, Owner151d6e0.h and
// Owner1570910.h; gamebryo/nimain/BSFadeNode_14e5990.h, BSLeafAnimNode_14e8a90.h and bscore/BSTreeNode_14e98d0.h.
struct Owner15187c0
{
    static void Function15187c0();  // callee at 0x15187c0, declared only, declared only
};

struct Owner152d3c0
{
    static void Function152d3c0();  // callee at 0x152d3c0, declared only, declared only
};

struct Owner1529900
{
    static void Function1529900();  // callee at 0x1529900, declared only, declared only
};

struct Owner15537b0
{
    static void Function15537b0();  // callee at 0x15537b0, declared only, declared only
};

struct Owner151d6e0
{
    static void Function151d6e0();  // callee at 0x151d6e0, declared only, declared only
};

struct Owner1570910
{
    static void Function1570910();  // callee at 0x1570910, declared only, declared only
};

struct BSFadeNode
{
    static BSFadeNode* Create();  // callee at 0x14e5990, declared only
};

struct BSTreeNode
{
    static BSTreeNode* Create14e98d0();  // callee at 0x14e98d0, declared only
};

struct BSLeafAnimNode
{
    static BSLeafAnimNode* Create14e8a90();  // callee at 0x14e8a90, declared only
};

struct BSLightingShaderPropertyFloatController
{
    static NiObject* CreateStreamObject();  // callee at 0x157af50, declared only
};

struct BSLightingShaderPropertyUShortController
{
    static NiObject* CreateStreamObject();  // callee at 0x157b470, declared only
};

struct BSLightingShaderPropertyColorController
{
    static NiObject* CreateStreamObject();  // callee at 0x157ba60, declared only
};

struct BSEffectShaderPropertyFloatController
{
    static NiObject* CreateStreamObject();  // callee at 0x157c120, declared only
};

struct BSEffectShaderPropertyColorController
{
    static NiObject* CreateStreamObject();  // callee at 0x157c730, declared only
};

struct BSNiAlphaPropertyTestRefController
{
    static NiObject* CreateStreamObject();  // callee at 0x157cbe0, declared only
};

struct BSPSysSimpleColorModifier
{
    static NiObject* CreateStreamObject();  // callee at 0x157db30, declared only
};

struct BSPSysLODModifier
{
    static NiObject* CreateStreamObject();  // callee at 0x157e380, declared only
};

// RULE-EXCEPTION: R1, partial view of Obj1530940 (unmapped/support/Obj1530940.h): there the argument has another record
// type than the one UpdateVolumetricLightingRenderData (bsshader/FreeFunction_15308a0.h) returns.
class Obj1530940
{
public:
    Obj1530940& Function1530940(VolumetricLightingRenderData* a_data);  // callee at 0x1530940, declared only
};

struct Entry33d3e80
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};

// Reserves room for a number of elements without changing the size.
// 0x14ea2d0 ReserveElements: inlined into BSShaderManager::Initialize
template <class T>
inline void ReserveElements(BSTArray<T, BSTArrayHeapAllocator>& a_array, std::uint32_t a_count)
{
    SetAllocSize_ce0c10(&a_array, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.iAllocSize, a_count, sizeof(T));
}

class Singleton1530c50
{
public:
    static Singleton1530c50* GetSingleton();  // callee at 0x1530c50
    void LoadShaders(BSIStream* a_stream);    // callee at 0x1530f10
};

class BSShaderResourceManager;

class Setting
{
public:
    virtual ~Setting();

    union
    {
        bool b;
        std::int32_t i;
        std::uint32_t u;
        float f;
    } data;            // 08
    const char* name;  // 10
};

class BSShaderManager
{
public:
    static void Initialize();  // 0x14ea2d0
    static void GetTexture(const char* path, bool demand, NiPointer<NiTexture>& out, bool isHeightMap);  // callee at 0x14ec0a0

    static bool initialized;  // 0x33d3d10
    static std::uint32_t accumulatorCount;                 // 0x33d3db4
    static NiPointer<BSShaderAccumulator>* accumulators;   // 0x33d3dc0
    static NiPointer<BSShader> bloodSplatterShader;  // 0x33d3e30
    static NiPointer<BSShader> distantTreeShader;  // 0x33d3df0
    static NiPointer<BSShader> grassShader;  // 0x33d3de0
    static NiPointer<BSShader> particleShader;  // 0x33d3df8
    static NiPointer<BSShader> skyShader;  // 0x33d3e20
    static NiPointer<BSShader> effectShader;  // 0x33d3dd8
    static NiPointer<BSShader> lightingShader;  // 0x33d3e28
    static NiPointer<BSShader> utilityShader;  // 0x33d3de8
    static NiPointer<BSShader> waterShader;  // 0x33d3e58
};

extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);
void Function14e6ec0();
void Function15769d0();
void Function14ec060();

extern unsigned char g_registryStorage[sizeof(Registry1562410)];  // 0x33d4070
extern BSShaderResourceManager g_defaultShaderResourceManager;  // 0x20d9530
extern BSShaderResourceManager* g_shaderResourceManager;  // 0x331d7c0
extern std::int32_t g_shaderPackage;  // 0x20d6850
extern BSIStream* g_shaderStream;  // 0x3698aa0
extern TESImagespaceManager* g_imagespaceManager;  // 0x33d40a0
extern std::uint32_t g_nextEntry_14ecf20;  // 0x33d3db8, the accumulator in use
extern Obj1530940 g_volumetricLightingData;  // 0x33d3ea8
extern BSTArray<Entry33d3e80, BSTArrayHeapAllocator> g_array33d3e80;  // 0x33d3e80
extern Setting bFXAAEnabled;  // 0x20d6a88
extern Setting bShadowsOnGrass;  // 0x20d6a70
extern Setting iNumFocusShadow;  // 0x20d9060
extern Setting fShadowDistance;  // 0x20d9450
extern Setting uShadowFilterType;  // 0x20d6b60
extern Setting fLeafAnimDampenDistStart;  // 0x20d67a8
extern Setting fLeafAnimDampenDistEnd;  // 0x20d67c0
extern bool g_shadowsOnGrass;  // 0x20d6812
extern std::uint32_t g_numFocusShadow;  // 0x20d6814
extern std::uint32_t g_shadowFilter0;  // 0x20d6840
extern std::uint32_t g_shadowFilter1;  // 0x20d6844
extern float g_shadowDistance;  // 0x34869a8
extern float g_shadowDistanceSquared;  // 0x34869ac
extern float g_float34869b0;  // 0x34869b0
extern float g_float20d8ffc;  // 0x20d8ffc
extern float g_leafDampenStart;  // 0x20d6950
extern float g_leafDampenEnd;  // 0x20d6954
extern void (*g_callback331f118)();  // 0x331f118
extern NiPointer<NiTexture> g_noiseTexture;  // 0x33363a0
extern NiPointer<NiTexture> g_diffuseTexture;  // 0x33363a8
extern NiPointer<NiTexture> g_normalTexture;  // 0x33363b0
extern NiPointer<NiTexture> g_normalDetailTexture;  // 0x33363b8

extern const char kText_1b30700[];  // 0x1b30700
extern const char kText_1b30768[];  // 0x1b30768
extern const char kText_1b30788[];  // 0x1b30788
extern const char kText_1b307a0[];  // 0x1b307a0
extern const char kText_1b307b8[];  // 0x1b307b8
extern const char kText_1b307d0[];  // 0x1b307d0
extern const char kText_1b307e8[];  // 0x1b307e8
extern const char kText_1b2ea38[];  // 0x1b2ea38
extern const char kText_1b2f7d0[];  // 0x1b2f7d0
extern const char kText_1b30800[];  // 0x1b30800
extern const char kText_1b30828[];  // 0x1b30828
extern const char kText_1b30858[];  // 0x1b30858
extern const char kText_1b30880[];  // 0x1b30880
extern const char kText_1b308a8[];  // 0x1b308a8
extern const char kText_1b308d0[];  // 0x1b308d0
extern const char kText_1b308f8[];  // 0x1b308f8
extern const char kText_1b30918[];  // 0x1b30918
extern const char kText_1b30930[];  // 0x1b30930
extern const char kText_1b2f4f0[];  // 0x1b2f4f0
extern const char kText_1842720[];  // 0x1842720
extern const char kText_1842750[];  // 0x1842750
extern const char kText_1842780[];  // 0x1842780
extern const char kText_18427b0[];  // 0x18427b0
