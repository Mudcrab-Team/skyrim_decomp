// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8c9a50 SavePathRecord
// CI hash: 0x8c9a50 ?SavePathRecord@@YAXPEBUPathRecord8c9a50@@PEAVSaveBuffer8c9a50@@@Z
// Adapted bodies: none
#include "FreeFunction_8c9a50.h"

// Saves the handle, the list of points and the last point of a record; the counterpart of the loader at 0x8c9b10.
void SavePathRecord(const PathRecord8c9a50* a_record, SaveBuffer8c9a50* a_buffer)
{
    const std::uint32_t handle = a_record->handle;
    a_buffer->SaveHandle(handle, 0);
    // NOTE: original quirk: the array is tested for null although it is a member of the record.
    const PointArray8c9a50* points = &a_record->points;
    const std::uint32_t count = points ? a_record->points.size : 0;
    a_buffer->SaveVariable(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buffer->SavePoint(points->data[i]);
    }
    a_buffer->SavePoint(a_record->tail);
}
