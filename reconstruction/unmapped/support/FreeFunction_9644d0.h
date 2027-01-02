// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through included headers; community declarations through included headers and merged MistMenu views).
// Code origin: original reconstruction written from the pinned image listing; MistMenu layout and helpers follow merged skyrim/interface/MistMenu_964c80.h and MistMenu_965490.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSIntrusiveRefCounted, Setting, ModelEntry, NiMatrix3, BGSDefaultObjectManager, TESForm: from included project headers, labelled there
// IMenu_9644d0, SimpleAnimationGraphManagerHolder_9644d0, MenuEventHandler_9644d0, NiNode_9644d0, BSFadeNode_9644d0, NiControllerSequence_9644d0, NiControllerManager_9644d0, BSShaderProperty_9644d0, TES_9644d0, NiPtr_9644d0, ModelHandle_9644d0, ModelLoadArgs_9644d0, NiColor_9644d0, ImageSpace_9644d0, ImageSpaceManager_9644d0, UI3DSceneManager_9644d0, MenuControls_9644d0, MistMenu_9644d0: GUESS(low) STANDIN
// RequestModel, RequestModel2, RegisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// SetFromRGB_9644d0, kLoadScreenImageSpace_9644d0, kDefaultDepthPriority_9644d0, kDefaultMenuFlags_9644d0, kInvByteMax_9644d0, SetImageSpaceData, SetSceneMode, SetupScene, unk08, unk10, depthPriority, menuFlags, unk20, unk0C, unk0D, ptr, entry, unk00, unk04, flag08, flag09, flag0A, flag0B, red, green, blue, baseData, unkB0, ambientColors, closeTime, fadeTime, unk0A8, mistModel, mistModelDBHandle, loadScreenDBHandle, cameraPath, cameraPathNode, cameraPathSequence, cameraPathController: GUESS(low)
// logoShaderProperty, loadScreenModel, originalImageSpace, cameraFOV, angleZ, unk108, unk10C, cameraRotate, showMist, showLoadScreen, isFadingIn, unk137, followsCameraPath, restartsCameraPath, unk13A, unk13C, g_identityMatrix20ced98, g_imageSpaceManager33d40a0, g_uiSceneManager3230a00, g_mistMeshPath197ded8, g_string3258450, g_string3258448, g_tes32303b8, g_menuControls31dfd78, g_ambientColorSetting0_20bb680, g_ambientColorSetting1_20bb698, g_ambientColorSetting2_20bb6b0: GUESS(low)
// g_ambientColorSetting3_20bb6c8, g_ambientColorSetting4_20bb6e0, g_ambientColorSetting5_20bb6f8, g_mistMenu3258430, g_flag3258428, a_path, a_handle, a_args, a_arg4, a_data, a_mode, a_handler, a_rgb, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bsmain/Setting_116fda0.h"
#include "bssystem/ModelEntry_193770.h"
#include "gamebryo/nimain/NiMatrix3_1d6580.h"
#include "skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h"

class NiNode_9644d0;
class BSFadeNode_9644d0;
class NiControllerSequence_9644d0;
class NiControllerManager_9644d0;
class BSShaderProperty_9644d0;
class TES_9644d0;

class IMenu_9644d0
{
public:
    IMenu_9644d0();           // callee at 0x116ed40
    virtual ~IMenu_9644d0();  // callee at 0x116ed80

    std::uint64_t unk08;          // 08
    void*         unk10;          // 10
    std::uint8_t  depthPriority;  // 18
    std::uint32_t menuFlags;      // 1C
    std::uint64_t unk20[2];       // 20
};
static_assert(offsetof(IMenu_9644d0, depthPriority) == 0x18, "IMenu_9644d0::depthPriority offset");
static_assert(offsetof(IMenu_9644d0, menuFlags) == 0x1C, "IMenu_9644d0::menuFlags offset");
static_assert(sizeof(IMenu_9644d0) == 0x30, "IMenu_9644d0 size");

class SimpleAnimationGraphManagerHolder_9644d0
{
public:
    SimpleAnimationGraphManagerHolder_9644d0();           // callee at 0x556200
    virtual ~SimpleAnimationGraphManagerHolder_9644d0();  // callee at 0x556240

    void* unk08;  // 08
    void* unk10;  // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder_9644d0) == 0x18, "SimpleAnimationGraphManagerHolder_9644d0 size");

class MenuEventHandler_9644d0 : public BSIntrusiveRefCounted
{
public:
    MenuEventHandler_9644d0()
    {
        _refCount = 0;
        unk0C = false;
        unk0D = false;
    }

    virtual ~MenuEventHandler_9644d0();  // callee at 0x5822f0

    bool unk0C;  // 0C
    bool unk0D;  // 0D
};
static_assert(offsetof(MenuEventHandler_9644d0, unk0C) == 0x0C, "MenuEventHandler_9644d0::unk0C offset");
static_assert(sizeof(MenuEventHandler_9644d0) == 0x10, "MenuEventHandler_9644d0 size");

template <class T>
struct NiPtr_9644d0
{
    NiPtr_9644d0() : ptr(nullptr) {}
    ~NiPtr_9644d0();  // callees: 0x1473f0, 0x220e30, 0x966b90

    T* ptr;  // 00
};
static_assert(sizeof(NiPtr_9644d0<NiNode_9644d0>) == 0x08, "NiPtr_9644d0 size");

struct ModelHandle_9644d0
{
    ModelHandle_9644d0() : entry(nullptr) {}
    ~ModelHandle_9644d0();  // callee at 0x19adc0

    ModelEntry* entry;  // 00
};
static_assert(sizeof(ModelHandle_9644d0) == 0x08, "ModelHandle_9644d0 size");

struct ModelLoadArgs_9644d0
{
    ModelLoadArgs_9644d0() :
        unk00(0),
        unk04(3),
        flag08(true),
        flag09(false),
        flag0A(true),
        flag0B(true)
    {}

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    bool          flag08;  // 08
    bool          flag09;  // 09
    bool          flag0A;  // 0A
    bool          flag0B;  // 0B
};
static_assert(sizeof(ModelLoadArgs_9644d0) == 0x0C, "ModelLoadArgs_9644d0 size");

struct NiColor_9644d0
{
    NiColor_9644d0() : red(0.0f), green(0.0f), blue(0.0f) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor_9644d0) == 0x0C, "NiColor_9644d0 size");

class ImageSpace_9644d0 : public TESForm
{
public:
    std::uint32_t baseData;  // 20
};
static_assert(offsetof(ImageSpace_9644d0, baseData) == 0x20, "ImageSpace_9644d0::baseData offset");

class ImageSpaceManager_9644d0
{
public:
    void SetImageSpaceData(const void* a_data);  // callee at 0x14eeb00

    std::uint8_t unk00[0xB0];  // 00
    void*        unkB0;        // B0
};
static_assert(offsetof(ImageSpaceManager_9644d0, unkB0) == 0xB0, "ImageSpaceManager_9644d0::unkB0 offset");

class UI3DSceneManager_9644d0
{
public:
    void SetSceneMode(std::uint32_t a_mode);  // callee at 0x98ad10
    void SetupScene();                        // callee at 0x98af00
};

class MenuControls_9644d0
{
public:
    void RegisterHandler(MenuEventHandler_9644d0* a_handler);  // callee at 0x95f4b0
};

void         RequestModel(const char* a_path, ModelHandle_9644d0& a_handle, const ModelLoadArgs_9644d0& a_args, std::uint32_t a_arg4);  // callee at 0xfc8e80
std::int32_t RequestModel2(const char* a_path, ModelHandle_9644d0& a_handle, const ModelLoadArgs_9644d0& a_args);                       // callee at 0xfc8fe0

// Constructs the mist loading screen menu, sets up its scene and models, and unpacks ambient light colors.
class MistMenu_9644d0 : public IMenu_9644d0, public SimpleAnimationGraphManagerHolder_9644d0, public MenuEventHandler_9644d0
{
public:
    MistMenu_9644d0();  // compared: 0x9644d0

    NiColor_9644d0                      ambientColors[6];      // 058
    float                               closeTime;             // 0A0
    float                               fadeTime;              // 0A4
    std::uint64_t                       unk0A8;                // 0A8
    NiPtr_9644d0<NiNode_9644d0>         mistModel;             // 0B0
    ModelHandle_9644d0                  mistModelDBHandle;     // 0B8
    ModelHandle_9644d0                  loadScreenDBHandle;    // 0C0
    NiPtr_9644d0<BSFadeNode_9644d0>     cameraPath;            // 0C8
    NiPtr_9644d0<NiNode_9644d0>         cameraPathNode;        // 0D0
    NiPtr_9644d0<NiControllerSequence_9644d0> cameraPathSequence;    // 0D8
    NiPtr_9644d0<NiControllerManager_9644d0>  cameraPathController;  // 0E0
    BSShaderProperty_9644d0*            logoShaderProperty;    // 0E8
    BSFadeNode_9644d0*                  loadScreenModel;       // 0F0
    void*                               originalImageSpace;    // 0F8
    float                               cameraFOV;             // 100
    float                               angleZ;                // 104
    float                               unk108;                // 108
    float                               unk10C;                // 10C
    NiMatrix3                           cameraRotate;          // 110
    bool                                showMist;              // 134
    bool                                showLoadScreen;        // 135
    bool                                isFadingIn;            // 136
    std::uint8_t                        unk137;                // 137
    bool                                followsCameraPath;     // 138
    bool                                restartsCameraPath;    // 139
    std::uint16_t                       unk13A;                // 13A
    std::uint32_t                       unk13C;                // 13C
};
static_assert(offsetof(MistMenu_9644d0, ambientColors) == 0x58, "MistMenu_9644d0::ambientColors offset");
static_assert(offsetof(MistMenu_9644d0, mistModel) == 0xB0, "MistMenu_9644d0::mistModel offset");
static_assert(offsetof(MistMenu_9644d0, cameraRotate) == 0x110, "MistMenu_9644d0::cameraRotate offset");
static_assert(offsetof(MistMenu_9644d0, followsCameraPath) == 0x138, "MistMenu_9644d0::followsCameraPath offset");
static_assert(sizeof(MistMenu_9644d0) == 0x140, "MistMenu_9644d0 size");

extern const NiMatrix3           g_identityMatrix20ced98;          // data at 0x20ced98
extern ImageSpaceManager_9644d0* g_imageSpaceManager33d40a0;       // data at 0x33d40a0
extern UI3DSceneManager_9644d0*  g_uiSceneManager3230a00;          // data at 0x3230a00
extern const char                g_mistMeshPath197ded8[];          // data at 0x197ded8
extern BSFixedString             g_string3258450;                  // data at 0x3258450
extern BSFixedString             g_string3258448;                  // data at 0x3258448
extern TES_9644d0*               g_tes32303b8;                     // data at 0x32303b8
extern MenuControls_9644d0*      g_menuControls31dfd78;            // data at 0x31dfd78
extern Setting                   g_ambientColorSetting0_20bb680;   // data at 0x20bb680
extern Setting                   g_ambientColorSetting1_20bb698;   // data at 0x20bb698
extern Setting                   g_ambientColorSetting2_20bb6b0;   // data at 0x20bb6b0
extern Setting                   g_ambientColorSetting3_20bb6c8;   // data at 0x20bb6c8
extern Setting                   g_ambientColorSetting4_20bb6e0;   // data at 0x20bb6e0
extern Setting                   g_ambientColorSetting5_20bb6f8;   // data at 0x20bb6f8
extern MistMenu_9644d0*          g_mistMenu3258430;                // data at 0x3258430
extern bool                      g_flag3258428;                    // data at 0x3258428
