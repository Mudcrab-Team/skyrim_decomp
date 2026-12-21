// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction of Functionfce4e0 from the pinned image listing; older const-return bodies retained from the bounded leaf template.
// Adapted bodies: none.
// BSMultiBoundRoom: EXE_RTTI
// RegisterStreamables: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0xfce4e0 BSMultiBoundRoom::Functionfce4e0
// 0xfcdb40 BSMultiBoundRoom::RegisterStreamables
// 0xfcdb10 BSMultiBoundRoom::CreateClone
#include "BSMultiBoundRoom.h"
// RegisterStreamables: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t BSMultiBoundRoom::RegisterStreamables() const
{
    return 0x1;
}

// CreateClone, LoadBinary, LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on NiObject there and inherited, not declared on this class
void* BSMultiBoundRoom::CreateClone(void* a_cloning)
{
    return nullptr;
}

void BSMultiBoundRoom::LoadBinary(void* a_stream)
{
}

void BSMultiBoundRoom::LinkObject(void* a_stream)
{
}

// guess: forwards the object to the list-clearing callee; the call may throw, so a
// noexcept boundary terminates instead.
void BSMultiBoundRoom::Functionfce4e0() noexcept
{
    ClearListNoexcept(this);
}
