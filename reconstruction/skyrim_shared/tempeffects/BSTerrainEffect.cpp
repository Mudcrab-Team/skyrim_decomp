// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original; the listing and community declarations only
// Adapted bodies: none.
// 0x4b7c40 BSTerrainEffect::GetManagerHandlesSaveLoad
#include "BSTerrainEffect.h"

// The concrete temp-effect factory for BSTerrainEffect. The base is polymorphic so the
// complete destructor stores the base vtable after the body runs.
class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}
    static void UnregisterFactory(unsigned char a_type);
};

class ConcreteTempEffectFactory_BSTerrainEffect_0_ : public ITempEffectFactory
{
public:
    ~ConcreteTempEffectFactory_BSTerrainEffect_0_() override;
};

// 0x4b8590 ConcreteTempEffectFactory_BSTerrainEffect_0_::~ConcreteTempEffectFactory_BSTerrainEffect_0_
// CI hash: 0x4b8590 ??1ConcreteTempEffectFactory_BSTerrainEffect_0_@@UEAA@XZ
ConcreteTempEffectFactory_BSTerrainEffect_0_::~ConcreteTempEffectFactory_BSTerrainEffect_0_()
{
    ITempEffectFactory::UnregisterFactory(0);
}

// Reads the base class flag at 0x24 that the target loads; what the flag means is not verified here.
bool BSTerrainEffect::GetManagerHandlesSaveLoad() const
{
    return initialized;
}
