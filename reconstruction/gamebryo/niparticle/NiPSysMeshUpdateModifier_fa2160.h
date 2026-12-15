// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier, LoadBinary: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// SkipLinkIDs, PostLinkBase: GUESS(low)
// NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifierCtor, NiTArray, NiTObjectArray, NiPSysMeshUpdateModifier::NiPSysMeshUpdateModifier, m_kMeshes: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "NiPSysModifier.h"

class NiAVObject;

class NiPSysModifierCtor : public NiPSysModifier
{
public:
    NiPSysModifierCtor();
    ~NiPSysModifierCtor() override;
};

template <class T>
class NiTArray
{
public:
    NiTArray(unsigned int a_maxSize = 0, unsigned int a_growBy = 1)
    {
        _capacity = static_cast<std::uint16_t>(a_maxSize);
        _growthSize = static_cast<std::uint16_t>(a_growBy);
        _size = 0;
        _freeIdx = 0;
        if (_capacity > 0) {
            _data = Allocate(_capacity);
        } else {
            _data = nullptr;
        }
    }
    virtual ~NiTArray();
    static T* Allocate(unsigned int a_count);

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _size;        // 12
    std::uint16_t _freeIdx;     // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
public:
    NiTObjectArray(unsigned int a_maxSize = 0, unsigned int a_growBy = 1)
        : NiTArray<T>(a_maxSize, a_growBy)
    {
    }
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");

class NiPSysMeshUpdateModifier : public NiPSysModifierCtor
{
public:
    NiPSysMeshUpdateModifier();
    void SaveBinary(NiStream& stream) override;
    void PostLinkBase(NiStream& stream);
    void LoadBinary(NiStream& stream) override;

    NiTObjectArray<NiAVObject*> m_kMeshes;  // 30
};
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "NiPSysMeshUpdateModifier size");
