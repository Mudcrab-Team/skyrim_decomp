// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x140bb60 StampScope140bb60::StampScope140bb60
// CI hash: 0x140bb60 ??0StampScope140bb60@@QEAA@PEAUStampRecord140bb60@@H@Z
// 0x140bc70 StampScope140bb60::StampScope140bb60
// CI hash: 0x140bc70 ??0StampScope140bb60@@QEAA@PEAUStampRecord140bb60@@H_K@Z
// Adapted bodies: none
#include "StampScope140bb60.h"

// Stamps the start of the work, without the extra value.
StampScope140bb60::StampScope140bb60(StampRecord140bb60* a_record, int a_kind) :
    record(a_record),
    kind(a_kind),
    unk10(0)
{
    switch (a_kind) {
    case 0:
        a_record->stamps[0] = NanosecondsNow();
        break;
    case 1:
        a_record->stamps[1] = NanosecondsNow();
        break;
    case 2:
        a_record->stamps[2] = NanosecondsNow();
        break;
    }
}

// Stamps the start of the work and keeps the extra value.
StampScope140bb60::StampScope140bb60(StampRecord140bb60* a_record, int a_kind, std::uint64_t a_unk10) :
    record(a_record),
    kind(a_kind),
    unk10(a_unk10)
{
    switch (a_kind) {
    case 0:
        a_record->stamps[0] = NanosecondsNow();
        break;
    case 1:
        a_record->stamps[1] = NanosecondsNow();
        break;
    case 2:
        a_record->stamps[2] = NanosecondsNow();
        break;
    }
}
