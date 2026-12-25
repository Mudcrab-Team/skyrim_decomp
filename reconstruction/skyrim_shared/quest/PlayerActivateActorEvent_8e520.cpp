// Source exposure: mixed (the pinned image listing; names of the 2013 linker map; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: adapted from this project's reconstruction of 0x8da30 (skyrim_shared/quest/BGSBribeNPCEvent_8da30).
// SPDX-License-Identifier: GPL-3.0-only
// PlayerActivateActorEvent_8e520::CreateMembers, PlayerActivateActorEvent_8e520::MemberArray, PlayerActivateActorEvent_8e520::uiIndex: SYMBOLS(tesv-2013-map)
// PlayerActivateActorEvent_8e520::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// Adapted bodies: RegisterPlayerActivateActorEvent_8e520 from RegisterBGSBribeNPCEvent (reconstruction/skyrim_shared/quest/BGSBribeNPCEvent_8da30.cpp); the registration template is in BGSStoryEventAutoRegister.h
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8e520 RegisterPlayerActivateActorEvent_8e520 (startup)
// CI hash: 0x8e520 ??__ERegisterPlayerActivateActorEvent_8e520@@YAXXZ
#include "PlayerActivateActorEvent_8e520.h"

// Registers the event when the program starts.
BGSStoryEventAutoRegister<PlayerActivateActorEvent_8e520> RegisterPlayerActivateActorEvent_8e520(kEventName_18e6478, kEventId_18e646c, true);
