// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the included headers, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the record array follows unmapped/support/BGSSynchronizedAnimationInstance54d400.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x54d7a0 SyncAnimInstance_54d7a0::PrintDebugInfo_54d7a0
// Adapted bodies: SyncRecordArray_54d7a0 in FreeFunction_54d7a0.h, as stated there.
#include "FreeFunction_54d7a0.h"

// Formats and logs debug details for a synchronized animation instance and each participant.
void SyncAnimInstance_54d7a0::PrintDebugInfo_54d7a0(DebugLog_54d7a0* a_log)
{
    if (records.size == 0) {
        return;
    }

    char             buf[0x104];
    ClipNode_54d7a0* clip = records[0].generator ? records[0].generator->clip : nullptr;
    if (clip && clip->timer) {
        const char* const name = clip->name.c_str();
        const char* const displayName = name ? name : kText18ea890;
        Function118990(buf, sizeof(buf), kFmt18ea8a0, displayName, static_cast<double>(clip->timer->time));
    } else {
        // NOTE: original quirk: reads clip->name even when clip is null.
        const char* const name = clip->name.c_str();
        Function118990(buf, sizeof(buf), kFmt18ea8a8, name ? name : kText18ea890);
    }
    a_log->LogLine(0, 1, buf);

    Function118990(buf, sizeof(buf), kFmt18ea8d8, loadedRecords, participantCount);
    a_log->LogLine(0, 1, buf);
    a_log->LogLine(0, 1, kText18ea910);
    a_log->LogLine(0, 1, kText18ea928);

    for (BSTArrayIterator<SyncRecord_54d7a0> it = records.begin(); it != records.end(); ++it) {
        SyncRecord_54d7a0&                                                                record = *it;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_54d7a0>> ref(record.handle);
        if (ref && record.generator) {
            char detailBuf[0x104];
            if (!record.generator->flag12A) {
                const hkQsTransform* const src = &record.generator->unkB0;
                SyncTransform_54d7a0       transform;
                Function551c60(&transform, src);

                const float dz = transform.translate.z - ref->pos.z;
                const float dy = transform.translate.y - ref->pos.y;
                const float dx = transform.translate.x - ref->pos.x;

                Vec3_54d7a0 angles;
                transform.rotate.ToEulerAnglesZXY(angles.z, angles.x, angles.y);

                Function118990(
                    detailBuf,
                    sizeof(detailBuf),
                    kFmt18ea950,
                    static_cast<double>(dx),
                    static_cast<double>(dy),
                    static_cast<double>(dz),
                    static_cast<double>(angles.x),
                    static_cast<double>(angles.y),
                    static_cast<double>(angles.z));
            } else {
                Function118990(detailBuf, sizeof(detailBuf), kText18ea990);
            }

            const char* refName = ref->GetReferenceName() ? ref->GetReferenceName() : kText18ea9a0;
            Function118990(buf, sizeof(buf), kFormat1817260, refName, detailBuf);
            a_log->LogLine(0, 1, buf);
        } else {
            a_log->LogLine(
                0,
                1,
                kFmt18ea9f0,
                ref ? kEmptyString_1b58020 : kText18ea9d8,
                record.generator ? kEmptyString_1b58020 : kText18ea9b8);
        }
    }
}
