// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original; the listing and community declarations only
// Adapted bodies: none.
// ITempEffectFactory, ConcreteTempEffectFactory_BSTerrainEffect_0_, ITempEffectFactory::UnregisterFactory: GUESS(low); the factory type and the unregister call the compared destructor makes for BSTerrainEffect
// 0x4b7c40 BSTerrainEffect::GetManagerHandlesSaveLoad

// 0x4b8590 ConcreteTempEffectFactory_BSTerrainEffect_0_::~ConcreteTempEffectFactory_BSTerrainEffect_0_
#include "BSTerrainEffect.h"

// Base type of the temp-effect factory; UnregisterFactory removes a registered factory by type.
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

// Deleting destructor of the factory registered for BSTerrainEffect; it removes the factory from
// the table.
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
