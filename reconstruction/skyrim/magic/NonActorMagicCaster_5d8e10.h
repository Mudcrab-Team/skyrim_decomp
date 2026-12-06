// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NonActorMagicCaster, ExtraMagicCaster, BSExtraData, MagicCaster, TESObjectREFR, blameActor: CRASHLOGGER_PDB(59818@2026.10.24)
// pCasterObject: SYMBOLS(fo4-pdb)
// UnknownManager, RemoveCaster, g_unknownManager, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk64: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class UnknownManager {
public:
    void RemoveCaster(TESObjectREFR* a_caster);
};

extern UnknownManager* g_unknownManager;

class BSExtraData {
public:
    virtual ~BSExtraData() {}

    std::uint64_t unk08;
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size mismatch");

class MagicCaster {
public:
    virtual ~MagicCaster();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size mismatch");

class ExtraMagicCaster : public BSExtraData, public MagicCaster {
public:
    ~ExtraMagicCaster() override = default;
};
static_assert(sizeof(ExtraMagicCaster) == 0x58, "ExtraMagicCaster size mismatch");

class NonActorMagicCaster : public ExtraMagicCaster {
public:
    ~NonActorMagicCaster() override;

    TESObjectREFR* pCasterObject;
    std::uint32_t blameActor;
    std::uint32_t unk64;
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size mismatch");
static_assert(offsetof(NonActorMagicCaster, pCasterObject) == 0x58, "NonActorMagicCaster::pCasterObject offset mismatch");
