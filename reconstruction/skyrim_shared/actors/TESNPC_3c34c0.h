// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the body of Function3bfd30, which is that of the merged skyrim_shared/actors/TESNPC_3bfd30.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModelTextureSwap, BGSHeadPart, type, HeadPartType, kFace, BSShaderProperty, BSLightingShaderProperty, BSShaderMaterial, BSLightingShaderMaterialFacegen, Feature, kFaceGen, material, tintTexture, Create, CopyMembers, DoIsCopy, ComputeCRC32, GetDefault, GetFeature: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESNPC, NiSourceTexture: STANDIN EXE_RTTI; partial views
// TES: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TES::CreateTextureImage, TESNPC::GetFaceTint_1403602B0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::Function3c34c0, TESNPC::Function3bfd30, TESNPC::Function3c36c0, g_tes32303b8, g_rtti33d49d8, kMaxPath, unk*, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/facegen/BSFaceGenNiNode_439970.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// Partial view: only the reference count is used.
class NiSourceTexture : public NiObject
{
};

// The texture swaps come after the model.
class TESModelTextureSwap : public TESModel
{
public:
    std::uint64_t unk28[2];  // 28
};

class BGSHeadPart :
    public TESForm,             // 00
    public TESFullName,         // 20
    public TESModelTextureSwap  // 30
{
public:
    enum class HeadPartType : std::uint32_t
    {
        kFace = 1
    };

    std::uint32_t unk68;  // 68
    HeadPartType  type;   // 6C
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");

class BSShaderMaterial
{
public:
    enum class Feature
    {
        kFaceGen = 4
    };

    virtual ~BSShaderMaterial();                               // 00
    virtual BSShaderMaterial* Create();                        // 01
    virtual void CopyMembers(BSShaderMaterial* a_other);       // 02
    virtual bool DoIsCopy(BSShaderMaterial* a_other);          // 03
    virtual std::uint32_t ComputeCRC32(std::uint32_t a_seed);  // 04
    virtual BSShaderMaterial* GetDefault();                    // 05
    virtual Feature GetFeature() const;                        // 06

    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialFacegen : public BSShaderMaterial
{
public:
    std::uint64_t              unk38[13];    // 38
    NiPointer<NiSourceTexture> tintTexture;  // A0
};
static_assert(offsetof(BSLightingShaderMaterialFacegen, tintTexture) == 0xA0, "BSLightingShaderMaterialFacegen::tintTexture offset");

class BSShaderProperty : public NiObjectNET
{
public:
    std::uint64_t     unk30[9];  // 30
    BSShaderMaterial* material;  // 78
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

// Partial view: only the call the unit makes.
class TES
{
public:
    void CreateTextureImage(const char* a_path, NiPointer<NiSourceTexture>& a_outTexture, bool a_arg3, bool a_noCache);  // callee at 0x1a44d0
};

extern TES*         g_tes32303b8;    // data at 0x32303b8
extern const NiRTTI g_rtti33d49d8;  // data at 0x33d49d8, of BSLightingShaderProperty

class TESNPC : public TESBoundAnimObject
{
public:
    static constexpr std::uint32_t kMaxPath = 260;

    bool Function3c34c0(NiPointer<BSFaceGenNiNode>& a_head, BGSHeadPart* a_headPart);              // compared: 0x3c34c0
    void Function3c36c0(NiAVObject* a_object, BGSHeadPart* a_headPart, bool a_arg3);  // callee at 0x3c36c0

    // Writes the path of the character's face tint texture; false when there is none.
    bool GetFaceTint_1403602B0(char* a_path, std::uint32_t a_size);  // callee at 0x3bfc70

    // Loads the character's face tint texture into the pointer, or clears the pointer when the character has no such file.
    // inline: the compared function contains it; the separate copy, at 0x3bfd30, is compared by the merged unit for it.
    void Function3bfd30(NiPointer<NiSourceTexture>& a_texture)
    {
        char path[kMaxPath];
        if (!GetFaceTint_1403602B0(path, kMaxPath)) {
            a_texture = nullptr;
            return;
        }
        NiPointer<NiSourceTexture> texture;
        g_tes32303b8->CreateTextureImage(path, texture, true, false);
        a_texture = texture;
    }
};
