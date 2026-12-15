// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/BSTextureSet.h for BSTextureSet.
// BSShaderTextureSet, BSShaderTextureSet::SetTexturePath_1412E5480, BSShaderTextureSet::~BSShaderTextureSet, BSShaderTextureSet::GetRTTI, BSShaderTextureSet::LoadBinary, BSShaderTextureSet::LinkObject, BSShaderTextureSet::RegisterStreamables, BSShaderTextureSet::SaveBinary, BSShaderTextureSet::IsEqual, BSShaderTextureSet::GetTexturePath, BSShaderTextureSet::SetTexture, BSShaderTextureSet::SetTexturePath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderTextureSet::SetTexturePath_1412E5480: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiStream, NiObject, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// texturePaths: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiRTTI;
class NiStream;
class NiObject;
class NiSourceTexture;

// TODO type Texture: used by value: supply a permitted declaration before compiling.

enum Texture : std::int32_t
{
    kTexture0 = 0
};

class BSFixedString
{
public:
    BSFixedString(const char* a_path);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_rhs);

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BSTextureSet
{
public:
    virtual ~BSTextureSet();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(BSTextureSet) == 0x10, "BSTextureSet size");

class BSShaderTextureSet : public BSTextureSet
{
public:
    virtual ~BSShaderTextureSet() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual const char* GetTexturePath(Texture a_texture) ;  // 25
    virtual void SetTexture(Texture a_texture, NiSourceTexture* a_srcTexture) ;  // 26
    virtual void SetTexturePath(Texture a_texture, const char* a_path) ;  // 27
    void SetTexturePath_1412E5480();  // compared: 0x153b4c0; TODO signature: no community declaration, read it from the listing

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    BSFixedString texturePaths[9];  // 10
};
static_assert(sizeof(BSShaderTextureSet) == 0x58, "BSShaderTextureSet size");
