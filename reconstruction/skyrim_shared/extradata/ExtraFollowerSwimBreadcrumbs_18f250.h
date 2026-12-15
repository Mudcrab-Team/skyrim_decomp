// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFollowerSwimBreadcrumbs, ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the destructor the body needs
// Unk18e9d0Item: GUESS(low); sized element free reads the size from the listing
// leaderState, leaderLocation, leaderNavMeshID, crumbs: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

struct Unk18e9d0Item
{
    std::uint8_t unk00[0x24];
};
static_assert(sizeof(Unk18e9d0Item) == 0x24, "Unk18e9d0Item size");

template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();

    T item;              // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<Unk18e9d0Item*>) == 0x10, "BSSimpleList size");

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class ExtraFollowerSwimBreadcrumbs : public BSExtraData
{
public:
    ExtraFollowerSwimBreadcrumbs();
    ~ExtraFollowerSwimBreadcrumbs() override;

    std::int32_t leaderState;       // 10
    NiPoint3 leaderLocation;        // 14
    std::uint32_t leaderNavMeshID;  // 20
    std::uint32_t unk24;            // 24
    BSSimpleList<Unk18e9d0Item*> crumbs;  // 28
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs) == 0x38, "ExtraFollowerSwimBreadcrumbs size");
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, crumbs) == 0x28, "crumbs offset");
