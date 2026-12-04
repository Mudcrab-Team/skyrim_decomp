// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf8bba0 NiBSplineCompPoint3Interpolator::CopyMembers
// CI hash: 0xf8bba0 ?CopyMembers@NiBSplineCompPoint3Interpolator@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "NiBSplineCompPoint3Interpolator_f8bba0.h"

// Copies this object into a_dst: the BSAnimNote part first through BSAnimNote::CopyMembers,
// then the two fields at offsets 0x18 and 0x1C. The base call takes this as its receiver,
// so the class is taken to derive from BSAnimNote (CrashLogger name owner is this class).
void NiBSplineCompPoint3Interpolator::CopyMembers(NiBSplineCompPoint3Interpolator* a_dst)
{
    BSAnimNote::CopyMembers(a_dst);
    a_dst->unk18 = unk18;
    a_dst->unk1C = unk1C;
}
