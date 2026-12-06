// Source exposure: mixed (pinned image listing; CrashLogger PDB names; BSSimpleList unit header).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB; list type from BSSimpleList_14c550.h.
// 0x14d6a0 EffectSettingCollection::~EffectSettingCollection
// CI hash: 0x14d6a0 ??1EffectSettingCollection@@UEAA@XZ
// Adapted bodies: none
#include "EffectSettingCollection_14d6a0.h"

// The CrashLogger name is EffectSettingCollection::ctor. The body stores this class's vtable first,
// makes one member call on this, then destroys the list member at 0x08 and returns nothing, which
// is the shape of a destructor, so this unit is the destructor of EffectSettingCollection.
EffectSettingCollection::~EffectSettingCollection()
{
    Unk14d1d0();
}
