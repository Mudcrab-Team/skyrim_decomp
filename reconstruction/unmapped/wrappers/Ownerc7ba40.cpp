// Source exposure: mixed (pinned image and community function boundaries).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc7b9e0 (unmapped/wrappers/RouterFixedTableDeallocators): source copied, names replaced by placeholders; parts it does not use are left out.
// Adapted bodies: none
// 0xc7ba40 Ownerc7ba40::Functionc7ba40
// CI hash: 0xc7ba40 ?Functionc7ba40@Ownerc7ba40@@SAPEAXPEAURouterFixedTableDeallocatorsTableObject@@I@Z
#include "Ownerc7ba40.h"

// Resets the table of object, then when flag bit one is set frees it through the router heap or the global deallocator, and returns object.
void* Ownerc7ba40::Functionc7ba40(RouterFixedTableDeallocatorsTableObject* object, unsigned int flags)
{
    object->table = TableTarget1867170;
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            RouterFixedTableDeallocatorsMemoryRouter* router = static_cast<RouterFixedTableDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, 16);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, 24ull);
        }
    }
    return object;
}
