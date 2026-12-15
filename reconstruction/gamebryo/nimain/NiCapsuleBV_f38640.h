// Source exposure: mixed (pinned image listing; stream field offsets read from the listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// NiCapsuleBV, NiBoundingVolume64c130, NiStream64c130, NiBinaryStream64c130, Vecf38640, Contextf38640, GetScalarf38640: GUESS(low); stand-in shapes read from the listing offsets and the accepted sibling unit layout
// NiCapsuleBV::Func0_140CA18A0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBinaryStream64c130;
struct Contextf38640;

using ReadFnf38640 = std::uint32_t(NiBinaryStream64c130*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct NiBinaryStream64c130
{
    void* vtable00;
    std::uint32_t position08;
    std::uint32_t unk0C;
    ReadFnf38640* readFn10;
};

struct NiStream64c130
{
    std::uint8_t unk00[0x298];
    NiBinaryStream64c130* iStr;
};

struct Vecf38640
{
    float x;
    float y;
    float z;
    void ReadContextf38640(Contextf38640* a_context);
};

class NiBoundingVolume64c130
{
public:
    virtual ~NiBoundingVolume64c130();
    void LoadBasef38640(NiStream64c130& a_stream);
};

class NiCapsuleBV : public NiBoundingVolume64c130
{
public:
    void Func0_140CA18A0(NiStream64c130& a_stream);
    void Functionf39b40();

    Vecf38640 unk08;
    Vecf38640 unk14;
    std::uint32_t unk20;
    std::uint8_t unknown24[0x18];
    std::uint32_t unk3C;
};
static_assert(offsetof(NiStream64c130, iStr) == 0x298, "iStr offset");
static_assert(offsetof(NiBinaryStream64c130, readFn10) == 0x10, "readFn offset");
static_assert(offsetof(NiCapsuleBV, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(NiCapsuleBV, unk3C) == 0x3C, "unk3C offset");
static_assert(sizeof(NiCapsuleBV) == 0x40, "NiCapsuleBV size");
