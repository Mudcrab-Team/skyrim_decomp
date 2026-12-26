// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x537d50 ConcreteFormFactory<BGSStoryManagerQuestNode, 113>::CreateImpl
// CI hash: 0x537d50 ?CreateImpl@?$ConcreteFormFactory@VBGSStoryManagerQuestNode@@$0HB@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_537d50.h"

// Creates a story manager quest node without quests on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSStoryManagerQuestNode, 113>::CreateImpl();
