// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x7b8810 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x7b8810 CustomActorPackageData::CustomActorPackageData
// Adapted bodies: none
#include "CustomActorPackageData_7b8810.h"

CustomActorPackageData::CustomActorPackageData(TESPackage* a_package)
    : ActorPackageData(),
      dataList(),
      field20(0)
{
    if (a_package != nullptr) {
        TESCustomPackageData* customData = a_package->GetCustomPackageData();
        if (customData != nullptr) {
            dataList.CopyFrom(&customData->dataList);
        }
    }
}
