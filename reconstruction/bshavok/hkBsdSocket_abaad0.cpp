// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabaad0 hkBsdSocket::~hkBsdSocket
// CI hash: 0xabaad0 ??1hkBsdSocket@@UEAA@XZ
// Adapted bodies: none
#include "hkBsdSocket_abaad0.h"

// Stand-in constructor so the class and its destructor are emitted.
hkBsdSocket::hkBsdSocket()
    : unk20(0), unk38(0), m_socket(0)
{
}

// Destructor: runs Func4_1409DEB90 on this object, then the two components and the base part are destroyed.
// The owner is hkBsdSocket, as the CrashLogger name says; the callee is also its member.
hkBsdSocket::~hkBsdSocket() noexcept
{
    Func4_1409DEB90();
}
