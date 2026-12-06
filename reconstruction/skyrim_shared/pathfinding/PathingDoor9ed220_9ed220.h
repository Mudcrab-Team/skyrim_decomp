// Source exposure: binary-analysis (pinned image listing).
// Code origin: twin of the matched 0x4e0dc0 (reconstruction/skyrim_shared/pathfinding/PathingDoor4e0dc0_4e0dc0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// PathingDoor9ed220, PathingDoorBase9ed220, PathingSubObject9ed220, unk08, unk18, unk48: GUESS(low) STANDIN; community list calls 0x9ed220 BSPathingDoor::ctor, which does not match this destructor body
#pragma once

#include <cstdint>

class PathingSubObject9ed220
{
public:
    ~PathingSubObject9ed220();

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(PathingSubObject9ed220) == 0x30, "PathingSubObject9ed220 size");

class PathingDoorBase9ed220
{
public:
    virtual ~PathingDoorBase9ed220() {}

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(PathingDoorBase9ed220) == 0x18, "PathingDoorBase9ed220 size");

class PathingDoor9ed220 : public PathingDoorBase9ed220
{
public:
    ~PathingDoor9ed220() override;

    PathingSubObject9ed220 unk18;  // 18
    PathingSubObject9ed220 unk48;  // 48
};
static_assert(sizeof(PathingDoor9ed220) == 0x78, "PathingDoor9ed220 size");
