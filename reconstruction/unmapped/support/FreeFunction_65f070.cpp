// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x65f070 Function65f070
// CI hash: 0x65f070 ?Function65f070@@YAXI@Z
// Labels: in the header of this unit.
// Adapted bodies: none.
// BSBatchRenderer, BSWin32TaskletManager, GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// Functioncca610, Function1561200, Slot02: GUESS(low)
// sub_140D293F0: CRASHLOGGER_PDB(59818@2026.10.24); declared in bscore/IOManager_fc2bb0.h
#include "FreeFunction_65f070.h"

// Function63bfa0: from unmapped/support/FreeFunction_63bfa0.h, labelled there
// BGSMoviePlayer, Function644660: from skyrim_shared/quest/BGSMoviePlayer_644660.h, labelled there
// unkA4, Functionfc70d0, Functionfc7090: from bscore/IOManager_fc2bb0.h, labelled there
// Functionec1a80: from unmapped/support/FreeFunction_ec1a80.h, labelled there
// Function196be0: from unmapped/support/FreeFunction_196be0.h, labelled there
// g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, AddMessage, consoleNativeUIMenu, UI_MESSAGE_TYPE, kHide, kShow: from skyrim/interface/UIMessageQueue.h, labelled there
// BSWin32SystemUtility, GetProcessUtility, Function1599460: from bsinput/BSWin32SystemUtility_1598ef0.h, labelled there
// Functioncf98d0: from bsinput/BSInputDeviceManager_cf98d0.h, labelled there

// Reacts to an event number of 2 to 6.
void Function65f070(std::uint32_t a_event)
{
    switch (a_event) {
    case 6:
        Function60f790();
        break;
    case 5:
        Function60f860();
        break;
    case 4:
        Function63bfa0();
        BGSMoviePlayer::Function644660();
        while (g_ioManager331f570 && g_ioManager331f570->unkA4) {
            g_ioManager331f570->Functionfc70d0();
        }
        BSAudioManager::Functioncca610()->Functionccae20();
        GetAchievementManager()->Slot03();
        GetSaveDataSystemUtility()->Slot04();
        Function60e7f0();
        if (g_object3220a98) {
            Functionec1a80(g_object3220a98);
            g_object3220a98 = nullptr;
        }
        if (g_ioManager331f570) {
            g_ioManager331f570->Functionfc7090();
        }
        if (g_thread219e5e8) {
            Function196be0(g_thread219e5e8);
        }
        if (g_ioManager331f570) {
            g_ioManager331f570->sub_140D293F0();
        }
        BSWin32TaskletManager::GetSingleton()->Slot02();
        Function3fd7e0();
        BSBatchRenderer::Function1561200();
        Functionece630();
        g_object3331f40.Function10108b0();
        break;
    case 3:
        if (!g_suppressHideMessage3230529) {
            if (g_uiMessageQueue21a05c0 && g_interfaceStrings21a05c8) {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->consoleNativeUIMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }
        }
        BSWin32SystemUtility::GetProcessUtility()->Function1599460(false);
        if (g_inputDeviceManager3204b30) {
            g_inputDeviceManager3204b30->Functioncf98d0();
        }
        break;
    case 2:
        if (g_uiMessageQueue21a05c0 && g_interfaceStrings21a05c8) {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->consoleNativeUIMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        }
        BSWin32SystemUtility::GetProcessUtility()->Function1599460(true);
        break;
    }
}
