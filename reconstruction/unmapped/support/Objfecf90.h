// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: twin of the matched 0x38c3f0 (reconstruction/unmapped/support/Obj38c3f0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: MapBasefecf90::~MapBasefecf90 (inline helper), treated as adapted: shaped like NiTMapBase::~NiTMapBase (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:209, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objfecf90, Objfecf90::~Objfecf90, MapBasefecf90, FreeBuckets38c3f0: GUESS(low); PDB lists AutoRegisterCreator_BGSProcedureKeepAnEyeOn_BSTCreateFactoryManager_BSFixedString_IProcedure_256::Func1, which disagrees with the observed deleting destructor body
#pragma once

#include <cstdint>

void FreeBuckets38c3f0(void* buckets);

struct MapBasefecf90
{
    virtual ~MapBasefecf90()
    {
        RemoveAll();
        FreeBuckets38c3f0(buckets);
    }

    void RemoveAll();

    std::uint32_t hashSize;
    std::uint32_t unk0c;
    void* buckets;
    std::uint32_t count;
    std::uint32_t unk1c;
};

class Objfecf90 : public MapBasefecf90
{
public:
    Objfecf90();
    ~Objfecf90() override  // compared: 0xfecf90 (scalar deleting destructor)
    {
        RemoveAll();
    }
};
