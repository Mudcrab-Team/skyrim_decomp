// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Adapted bodies: none (write "none" when attempt prints no "origin advice" line;
// otherwise name each adapted body, its upstream file, revision and licence).
// 0x1526170 BSLightingShaderMaterialParallaxOcc::Ctor
// 0x1526350 BSLightingShaderMaterialParallaxOcc::ComputeCRC32_1412D1B30
// 0x15265a0 BSLightingShaderMaterialParallaxOcc::GetTextures
// ComputeCRC32_1412D1B30: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low)
// GetTextures: SYMBOLS(tesv-2013-map)
// Code origin: existing unit text, declarations after CommonLibSSE-NG names; this change only adds the origin line.
#include <new>

#include "BSLightingShaderMaterialParallaxOcc.h"

BSLightingShaderMaterialParallaxOcc::BSLightingShaderMaterialParallaxOcc()
{
}

// TODO body: RVA 0x1526170, 49 bytes, BSLightingShaderMaterialParallaxOcc::Ctor.
BSLightingShaderMaterialParallaxOcc* BSLightingShaderMaterialParallaxOcc::Ctor()
{
    new (this) BSLightingShaderMaterialParallaxOcc;
    unknownA0 = 0;
    unknownA8 = 0;
    return this;
}

// BSTextureSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCRCSource: GUESS(low); slot 0x25, returns a value hashed into material CRC
class BSTextureSet
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void unk17();
    virtual void unk18();
    virtual void unk19();
    virtual void unk1A();
    virtual void unk1B();
    virtual void unk1C();
    virtual void unk1D();
    virtual void unk1E();
    virtual void unk1F();
    virtual void unk20();
    virtual void unk21();
    virtual void unk22();
    virtual void unk23();
    virtual void unk24();
    virtual std::uint64_t GetCRCSource(std::uint32_t a_index);
};

// CRC32SizeOf32, CRC32SizeOfSize: GUESS(low); after CommonLibSSE-NG's CRC32Calculator::SizeOf32 and SizeOfSize
// EyeFlagHash: GUESS(low); base helper that hashes the flag word
void CRC32SizeOf32(std::uint32_t* a_out, std::uint64_t a_value, std::uint32_t a_seed);  // 0xce2240
void CRC32SizeOfSize(std::uint32_t* a_out, const void* a_data, std::uint32_t a_size);  // 0xce2510
std::uint32_t EyeFlagHash(BSLightingShaderMaterialBase* a_self, std::uint32_t a_flags);  // 0x1523a30

std::uint32_t BSLightingShaderMaterialParallaxOcc::ComputeCRC32_1412D1B30(std::uint32_t a_seed)
{
    struct Record
    {
        std::uint32_t textureHash;  // 00
        float a8;                   // 04
        float ac;                   // 08
        std::uint32_t flagHash;     // 0C
    };
    static_assert(sizeof(Record) == 0x10, "Record size");

    Record record;
    if (textureSet._ptr) {
        CRC32SizeOf32(&record.textureHash, textureSet._ptr->GetCRCSource(3), 0);
    } else {
        record.textureHash = 0;
    }

    record.a8 = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(this) + 0xA8);
    record.ac = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(this) + 0xAC);
    record.flagHash = EyeFlagHash(this, a_seed);

    std::uint32_t result;
    CRC32SizeOfSize(&result, &record, 0x10);
    return result;
}
