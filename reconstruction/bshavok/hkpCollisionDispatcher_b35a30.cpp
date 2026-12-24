// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb35a30 hkpCollisionDispatcher::CalcContentStatistics
// CI hash: 0xb35a30 ?CalcContentStatistics@hkpCollisionDispatcher@@QEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkpCollisionDispatcher_b35a30.h"

// Reports the storage of the list and the factories.
void hkpCollisionDispatcher::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    if (!(shapeInheritance._capacityAndFlags & 0x80000000) || a_collector->countExternal) {
        const std::uint32_t capacity = shapeInheritance._capacityAndFlags & 0x3FFFFFFFu;
        const std::int32_t  allocated = GetAllocatedSize(shapeInheritance._data, static_cast<std::int32_t>(capacity * sizeof(ShapeInheritance)));
        a_collector->AddChunk(hkStatisticsCollector::kUnk3, "shapeInheritanceArray", shapeInheritance._data, shapeInheritance._size * static_cast<std::int32_t>(sizeof(ShapeInheritance)), allocated);
    }
    for (std::int32_t i = 0; i < 8; i++) {
        for (std::int32_t j = 0; j < 8; j++) {
            a_collector->AddChildObject("contactMgrFactory", contactMgrFactory[i][j], nullptr);
        }
    }
}
