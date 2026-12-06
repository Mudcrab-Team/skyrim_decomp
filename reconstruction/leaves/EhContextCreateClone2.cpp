// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0xfb27e0 EhContextCreateClone2::Opfb27e0
// CI hash: 0xfb27e0 ?Opfb27e0@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0xfb5500 EhContextCreateClone2::Opfb5500
// CI hash: 0xfb5500 ?Opfb5500@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0xfb7280 EhContextCreateClone2::Opfb7280
// CI hash: 0xfb7280 ?Opfb7280@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0x1002890 EhContextCreateClone2::Op1002890
// CI hash: 0x1002890 ?Op1002890@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0x105cc80 EhContextCreateClone2::Op105cc80
// CI hash: 0x105cc80 ?Op105cc80@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0x107f810 EhContextCreateClone2::Op107f810
// CI hash: 0x107f810 ?Op107f810@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0x107fa10 EhContextCreateClone2::Op107fa10
// CI hash: 0x107fa10 ?Op107fa10@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0x1085180 EhContextCreateClone2::Op1085180
// CI hash: 0x1085180 ?Op1085180@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0x109ec50 EhContextCreateClone2::Op109ec50
// CI hash: 0x109ec50 ?Op109ec50@EhContextCreateClone2@@QEAAPEAXPEAX@Z
// 0x157c870 EhContextCreateClone2::Op157c870
// CI hash: 0x157c870 ?Op157c870@EhContextCreateClone2@@QEAAPEAXPEAX@Z
#include "EhContextCreateClone2.h"

// Clone object via 0x60-byte allocation in memory context 0x42.
void* EhContextCreateClone2::Opfb27e0(void* proc)
{
    AutoMemContext ctx(0x42u);
    Prod_fb27e0* obj = new Prod_fb27e0();
    CopyMembers_fb27e0(obj, proc);
    return obj;
}

// Clone object via 0x60-byte allocation in memory context 0x42.
void* EhContextCreateClone2::Opfb5500(void* proc)
{
    AutoMemContext ctx(0x42u);
    Prod_fb5500* obj = new Prod_fb5500();
    CopyMembers_fb5500(obj, proc);
    return obj;
}

// Clone object via 0x30-byte allocation in memory context 0x42.
void* EhContextCreateClone2::Opfb7280(void* proc)
{
    AutoMemContext ctx(0x42u);
    Prod_fb7280* obj = new Prod_fb7280();
    CopyMembers_fb7280(obj, proc);
    return obj;
}

// Clone object via 0x38-byte allocation in memory context 0x3d.
void* EhContextCreateClone2::Op1002890(void* proc)
{
    AutoMemContext ctx(0x3du);
    Prod_1002890* obj = new Prod_1002890();
    CopyMembers_1002890(obj, proc);
    return obj;
}

// Clone object via 0x28-byte allocation in memory context 0x45.
void* EhContextCreateClone2::Op105cc80(void* proc)
{
    AutoMemContext ctx(0x45u);
    Prod_105cc80* obj = new Prod_105cc80();
    CopyMembers_105cc80(obj, proc);
    return obj;
}

// Clone object via 0x48-byte allocation in memory context 0x45.
void* EhContextCreateClone2::Op107f810(void* proc)
{
    AutoMemContext ctx(0x45u);
    Prod_107f810* obj = new Prod_107f810();
    CopyMembers_107f810(obj, proc);
    return obj;
}

// Clone object via 0x48-byte allocation in memory context 0x45.
void* EhContextCreateClone2::Op107fa10(void* proc)
{
    AutoMemContext ctx(0x45u);
    Prod_107fa10* obj = new Prod_107fa10();
    CopyMembers_107fa10(obj, proc);
    return obj;
}

// Clone object via 0x28-byte allocation in memory context 0x45.
void* EhContextCreateClone2::Op1085180(void* proc)
{
    AutoMemContext ctx(0x45u);
    Prod_1085180* obj = new Prod_1085180();
    CopyMembers_1085180(obj, proc);
    return obj;
}

// Clone object via 0x28-byte allocation in memory context 0x45.
void* EhContextCreateClone2::Op109ec50(void* proc)
{
    AutoMemContext ctx(0x45u);
    Prod_109ec50* obj = new Prod_109ec50();
    CopyMembers_109ec50(obj, proc);
    return obj;
}

// Clone object via 0x50-byte allocation in memory context 0x3d.
void* EhContextCreateClone2::Op157c870(void* proc)
{
    AutoMemContext ctx(0x3du);
    Prod_157c870* obj = new Prod_157c870();
    CopyMembers_157c870(obj, proc);
    return obj;
}

