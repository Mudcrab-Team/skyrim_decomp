// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 PDB layout; community declarations through hkReferencedObjectInlineView.h).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb32560 hkStaticClassNameRegistry::checkIfReady
// CI hash: 0xb32560 ?checkIfReady@hkStaticClassNameRegistry@@QEAAXXZ
// 0x17b05e0 g_unk3260f78 (teardown)
// CI hash: 0x17b05e0 ??__Fg_unk3260f78@@YAXXZ
// Adapted bodies: none
#include "hkStaticClassNameRegistry_b32560.h"

static hkStaticClassNameRegistry g_unk3260f78(g_unk1a877f0, -1, g_unk19e5788);

// While the ready flag is zero, calls the registration helper with the class table and
// its version, then sets the ready flag to 1. Does nothing once the flag is set.
void hkStaticClassNameRegistry::checkIfReady()
{
    if (m_ready == 0) {
        sub_140B343A0(m_classes, m_classVersion);
        m_ready = 1;
    }
}
