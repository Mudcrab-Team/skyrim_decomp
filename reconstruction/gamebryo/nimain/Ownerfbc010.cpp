// Source exposure: mixed (pinned image listing; community-declared NiExtraData base).
// Code origin: original, from the pinned image listing; NiExtraData base is a layout stand-in. Stamped as a twin of matched 0x1004c10 (gamebryo/nimain/BSNonUniformScaleExtraData_1004c10): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfbc010 Ownerfbc010::Functionfbc010
// CI hash: 0xfbc010 ?Functionfbc010@Ownerfbc010@@QEAAXPEAV1@@Z
#include "Ownerfbc010.h"

// Copies the NiExtraData base members to a_dest, then the three words this class adds.
void Ownerfbc010::Functionfbc010(Ownerfbc010* a_dest)
{
    NiExtraData::CopyMembers(a_dest);
    a_dest->unk18 = unk18;
    a_dest->unk1c = unk1c;
    a_dest->unk20 = unk20;
}
