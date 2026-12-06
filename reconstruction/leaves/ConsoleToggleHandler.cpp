// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x37d9d0 ConsoleToggleHandler::Op37d9d0
// CI hash: 0x37d9d0 ?Op37d9d0@ConsoleToggleHandler@@SA_NXZ
// 0x37da30 ConsoleToggleHandler::Op37da30
// CI hash: 0x37da30 ?Op37da30@ConsoleToggleHandler@@SA_NXZ
// 0x37da90 ConsoleToggleHandler::Op37da90
// CI hash: 0x37da90 ?Op37da90@ConsoleToggleHandler@@SA_NXZ
// 0x37daf0 ConsoleToggleHandler::Op37daf0
// CI hash: 0x37daf0 ?Op37daf0@ConsoleToggleHandler@@SA_NXZ
// 0x37db50 ConsoleToggleHandler::Op37db50
// CI hash: 0x37db50 ?Op37db50@ConsoleToggleHandler@@SA_NXZ
// 0x37dbb0 ConsoleToggleHandler::Op37dbb0
// CI hash: 0x37dbb0 ?Op37dbb0@ConsoleToggleHandler@@SA_NXZ
// 0x37dc10 ConsoleToggleHandler::Op37dc10
// CI hash: 0x37dc10 ?Op37dc10@ConsoleToggleHandler@@SA_NXZ
// 0x37dc70 ConsoleToggleHandler::Op37dc70
// CI hash: 0x37dc70 ?Op37dc70@ConsoleToggleHandler@@SA_NXZ
// 0x37dcd0 ConsoleToggleHandler::Op37dcd0
// CI hash: 0x37dcd0 ?Op37dcd0@ConsoleToggleHandler@@SA_NXZ
// 0x37dd30 ConsoleToggleHandler::Op37dd30
// CI hash: 0x37dd30 ?Op37dd30@ConsoleToggleHandler@@SA_NXZ
// 0x380980 ConsoleToggleHandler::Op380980
// CI hash: 0x380980 ?Op380980@ConsoleToggleHandler@@SA_NXZ
#include "ConsoleToggleHandler.h"

// Toggle debug flag (+0x1c0/+0x10) and log status to console.
bool ConsoleToggleHandler::Op37d9d0()
{
    g_mgr_33d40a0_1c0_10->sub->flag = !g_mgr_33d40a0_1c0_10->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_1843138, g_mgr_33d40a0_1c0_10->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1c8/+0x50) and log status to console.
bool ConsoleToggleHandler::Op37da30()
{
    g_mgr_33d40a0_1c8_50->sub->flag = !g_mgr_33d40a0_1c8_50->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_1843150, g_mgr_33d40a0_1c8_50->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1d0/+0x20) and log status to console.
bool ConsoleToggleHandler::Op37da90()
{
    g_mgr_33d40a0_1d0_20->sub->flag = !g_mgr_33d40a0_1d0_20->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_1843178, g_mgr_33d40a0_1d0_20->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1d8/+0x10) and log status to console.
bool ConsoleToggleHandler::Op37daf0()
{
    g_mgr_33d40a0_1d8_10->sub->flag = !g_mgr_33d40a0_1d8_10->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_1843190, g_mgr_33d40a0_1d8_10->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1e0/+0x10) and log status to console.
bool ConsoleToggleHandler::Op37db50()
{
    g_mgr_33d40a0_1e0_10->sub->flag = !g_mgr_33d40a0_1e0_10->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_18431b0, g_mgr_33d40a0_1e0_10->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1e8/+0x8) and log status to console.
bool ConsoleToggleHandler::Op37dbb0()
{
    g_mgr_33d40a0_1e8_8->sub->flag = !g_mgr_33d40a0_1e8_8->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_18431c8, g_mgr_33d40a0_1e8_8->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1f0/+0x18) and log status to console.
bool ConsoleToggleHandler::Op37dc10()
{
    g_mgr_33d40a0_1f0_18->sub->flag = !g_mgr_33d40a0_1f0_18->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_18431e0, g_mgr_33d40a0_1f0_18->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1f8/+0x8) and log status to console.
bool ConsoleToggleHandler::Op37dc70()
{
    g_mgr_33d40a0_1f8_8->sub->flag = !g_mgr_33d40a0_1f8_8->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_18431f8, g_mgr_33d40a0_1f8_8->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x200/+0x8) and log status to console.
bool ConsoleToggleHandler::Op37dcd0()
{
    g_mgr_33d40a0_200_8->sub->flag = !g_mgr_33d40a0_200_8->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_1843220, g_mgr_33d40a0_200_8->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x208/+0x8) and log status to console.
bool ConsoleToggleHandler::Op37dd30()
{
    g_mgr_33d40a0_208_8->sub->flag = !g_mgr_33d40a0_208_8->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_1843238, g_mgr_33d40a0_208_8->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

// Toggle debug flag (+0x1f0/+0x3c) and log status to console.
bool ConsoleToggleHandler::Op380980()
{
    g_mgr_33d40a0_1f0_3c->sub->flag = !g_mgr_33d40a0_1f0_3c->sub->flag;
    ConPrint_90f1b0(g_con_31dfb70, Str_18441d8, g_mgr_33d40a0_1f0_3c->sub->flag ? Str_1840898 : Str_184089c);
    return true;
}

