// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations; merged units of this project; through them, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// 0x61cfb0 Function61cfb0
// Adapted bodies: none in this file; see the header for the one inline body that it uses
#include "FreeFunction_61cfb0.h"

// Puts one kind of the data that a saved game holds outside of its forms back to its state before loading. Returns false for a kind
// that has nothing to put back and for an unknown one, which is also logged.
bool Function61cfb0(std::uint32_t a_type, BGSLoadGameBuffer* a_buffer, bool a_resetGlobals)
{
    switch (a_type) {
    case kPlayerLocation:
    case kCreatedObjects:
    case kSkyCells:
    case kType108:
        return false;
    case kWorld:
        RevertTES1a7dc0(g_tes32303b8, a_buffer);
        break;
    case kGlobalVariables:
        if (!a_resetGlobals) {
            return false;
        }
        {
            const AutoMemContext context(kRevertContext_61cfb0);
            AddGlobals_61cfb0(&g_saveLoadGame3223e18->constructedForms);
            g_calendar21a05d0->SetRawDaysPassed();
        }
        break;
    case kProcessLists:
        g_processLists219e570->Revert(a_buffer);
        break;
    case kCombat:
        g_combat3254a78->Function854120(a_buffer);
        break;
    case kInterface:
        a_buffer->Function9919b0();
        g_interface32113e8->Functiona66f90(a_buffer);
        break;
    case kImageSpaceEffects:
        g_obj31a5000->Clear();
        g_obj332e308->Functionfefb50();
        ClearImageSpaceModifiers_61cfb0(&g_tes32303b8->activeImageSpaceModifiers);
        break;
    case kStatistics:
        Function665460();
        break;
    case kSky:
        Sky::GetSingleton()->Function4182a0(a_buffer);
        break;
    case kType103:
        Function4429a0(a_buffer);
        break;
    case kAudio:
        Function5e9e30(a_buffer);
        break;
    case kLocations:
        Function29b780(a_buffer);
        break;
    case kType106:
        Function3d2d10(a_buffer);
        break;
    case kStoryTeller:
        g_storyTeller21a36e8->Function53baf0(a_buffer);
        break;
    case kType104:
        g_object3250828->Function7c5a60();
        break;
    case kMagicFavorites:
        g_magicFavorites3223e50->Function951830(a_buffer);
        break;
    case kPlayerControls:
        g_playerControls31a5698->Function7afcb0(a_buffer);
        break;
    case kMenuControls:
        g_menuControls31dfd78->Revert(a_buffer);
        break;
    case kMenuTopics:
        g_menuTopicManager31df408->Revert(a_buffer);
        break;
    case kStoryEvents:
        BGSStoryEventManager::GetSingleton()->Function533990(a_buffer);
        break;
    case kIngredients:
        Function14f320(a_buffer);
        break;
    case kTemporaryEffects:
        g_processLists219e570->Function787750(a_buffer);
        break;
    case kMain:
        g_main3230530->Function65ca40(a_buffer);
        break;
    case kSharedAnimations:
        g_sharedAnimations31df410->ResetAll();
        break;
    case kTimeSlowdown:
        g_vats31a5720->SetMagicTimeSlowdown(0.0f, 1.0f);
        break;
    case kType1002:
        g_holder219e5c8->Function7d8420();
        break;
    case kScripts:
        g_skyrimVM21a36e0->Function9e1ca0();
        break;
    default:
        LogLoadGameError614100(g_unknownGlobalDataType_1908d78, a_type);
        return false;
    }
    return true;
}
