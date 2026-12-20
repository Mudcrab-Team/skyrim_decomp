// Code origin: original reconstruction from binary analysis by Taylor Turner; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// Source exposure: mixed (the pinned image listing; through BSTriShape.h, CommonLibSSE-NG declarations, CrashLogger PDB names).
// 0x26d4d0 BSTriShape::AsTriShape
// 0xef2120 BSTriShape::IsEqual
// 0xee0d70 BSTriShape::sub_140C56F70
#include "BSTriShape.h"

BSTriShape* BSTriShape::AsTriShape()
{
    return this;
}

bool BSTriShape::IsEqual(NiObject*)
{
    return false;
}

// One translation vector, copied component by component.
// RULE-EXCEPTION: R16, the target copies the three floats of a translation as three separate
// dword moves, which a whole-struct assignment of the twelve-byte vector does not reproduce.
static void CopyTranslate(NiPoint3& a_dst, const NiPoint3& a_src)
{
    a_dst.x = a_src.x;
    a_dst.y = a_src.y;
    a_dst.z = a_src.z;
}

// Copies the three transforms of a_other: the rotation matrix, then the translation, then the scale.
void BSTriShape::sub_140C56F70(const BSTriShape* a_other)
{
    local.rotate = a_other->local.rotate;
    CopyTranslate(local.translate, a_other->local.translate);
    local.scale = a_other->local.scale;
    world.rotate = a_other->world.rotate;
    CopyTranslate(world.translate, a_other->world.translate);
    world.scale = a_other->world.scale;
    previousWorld.rotate = a_other->previousWorld.rotate;
    CopyTranslate(previousWorld.translate, a_other->previousWorld.translate);
    previousWorld.scale = a_other->previousWorld.scale;
}
