// 0x1526e70 BSLightingShaderMaterialFacegenTint::Function1526e70
// Function1526e70: GUESS(low); the plain destructor, emitted out of line
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1526f70 BSLightingShaderMaterialFacegenTint::ComputeCRC32: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x1526fc0 BSLightingShaderMaterialFacegenTint::GetFeature
// 0x1526e30 BSLightingShaderMaterialFacegenTint::Ctor
// 0x1526f20 BSLightingShaderMaterialFacegenTint::CopyMembers
// 0x1528ec0 BSLightingShaderMaterialFacegenTint::~BSLightingShaderMaterialFacegenTint
// Code origin: existing unit text, declarations after CommonLibSSE-NG names; this change only adds the origin line.
#include <cstring>
#include <new>
#include "BSLightingShaderMaterialFacegenTint.h"

// Not compared on its own: Ctor below runs it in place, and the compiler emits the vftable here.
BSLightingShaderMaterialFacegenTint::BSLightingShaderMaterialFacegenTint() :
    fieldA0{}, fieldA8(0)
{}

BSLightingShaderMaterialFacegenTint::Feature BSLightingShaderMaterialFacegenTint::GetFeature() const
{
    return static_cast<Feature>(5);
}

BSLightingShaderMaterialFacegenTint* BSLightingShaderMaterialFacegenTint::Ctor()
{
    return new (this) BSLightingShaderMaterialFacegenTint();
}

void BSLightingShaderMaterialFacegenTint::CopyMembers(BSShaderMaterial* a_other)
{
    BSLightingShaderMaterial::CopyMembers(a_other);
    const auto* other = static_cast<const BSLightingShaderMaterialFacegenTint*>(a_other);
    fieldA0 = other->fieldA0;
    fieldA8 = other->fieldA8;
}

BSLightingShaderMaterialFacegenTint::~BSLightingShaderMaterialFacegenTint()
{
}

struct FacegenTintHash
{
    BSShaderPair pair;
    std::uint32_t fieldA8;
    std::uint8_t unknown0C[4];
    std::uint32_t baseCRC;
};

unsigned BSLightingShaderMaterialBaseComputeCRC32(BSLightingShaderMaterialBase* self, unsigned seed);
void BSLightingShaderMaterialBaseHash(unsigned* result, const void* data, unsigned size);

std::uint32_t BSLightingShaderMaterialFacegenTint::ComputeCRC32(unsigned seed)
{
    FacegenTintHash data;
    std::memcpy(&data.pair, &fieldA0, sizeof(fieldA0) + sizeof(fieldA8));
    data.baseCRC = BSLightingShaderMaterialBaseComputeCRC32(this, seed);
    unsigned result;
    BSLightingShaderMaterialBaseHash(&result, &data, sizeof(data));
    return result;
}
