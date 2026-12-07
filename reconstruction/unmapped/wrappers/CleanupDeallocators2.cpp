// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original conditional sized-deallocator template, and original class declarations whose deleting destructors the compiler generates.
// CleanupDeallocators2, methods and callees: GUESS(low) STANDIN
// Adapted bodies: none
// 0x4f5070 PathingRequestFlee::~PathingRequestFlee
// 0x4f8e20 PathingRequestOptimalLocation::~PathingRequestOptimalLocation
// 0x4f9100 PathingRequestRotate::~PathingRequestRotate
// 0x4f96f0 PathingRequestStopMoving::~PathingRequestStopMoving
// 0x661e20 CleanupDeallocators2::Delete661e20
// 0x769500 CleanupDeallocators2::Delete769500
#include "CleanupDeallocators2.h"

// Not compared: defined so that each class's vftable and deleting destructor are emitted here.
PathingRequestFlee::PathingRequestFlee() = default;
PathingRequestOptimalLocation::PathingRequestOptimalLocation() = default;
PathingRequestRotate::PathingRequestRotate() = default;
PathingRequestStopMoving::PathingRequestStopMoving() = default;

void* CleanupDeallocators2::Delete661e20(void* object, unsigned int flags)
{
    CleanupTarget652600(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 624ull);
    }
    return object;
}

void* CleanupDeallocators2::Delete769500(void* object, unsigned int flags)
{
    CleanupTarget740690(object);
    if ((flags & 1u) != 0u)
    {
        DeallocatorTarget15a743c(object, 3056ull);
    }
    return object;
}
