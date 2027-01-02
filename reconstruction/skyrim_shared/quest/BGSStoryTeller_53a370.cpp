// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources named in the header).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407f8e10.cpp:172
// Adapted bodies: BGSStoryTeller::FindQuestsForEvents from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407f8e10.cpp (CC0-1.0)
// context, timer, index, info, currentEvent, timedOut, startQuests, sharedEvent, stillLooking, event, eventIndex, quest, started, eventID, holder, processed: GUESS(low)
// 0x53a370 BGSStoryTeller::FindQuestsForEvents
#include "BGSStoryTeller_53a370.h"

// Looks for the quests that answer the waiting story events and starts them, until the time for that is over.
void BGSStoryTeller::FindQuestsForEvents()
{
    AutoMemContext context(kStoryMemoryContext);
    if (!TryLock(g_storyTellerLock3204588)) {
        g_storyTellerLock3204588.Lock(0);
    }
    PeriodicUpdateTimer timer;
    timer.Start(fStoryTellerQuestFindTime);

    if (ImmediateEventsA.QSize() == 0) {
        if (StoryEventQueueA.QSize() != 0) {
            Function53d230(&ImmediateEventsA, StoryEventQueueA[0]);
            StoryEventQueueA.Remove(0, 1);
        }
    } else if (ImmediateEventsA.QSize() > 1) {
        // The event that the last search did not finish goes behind the others, unless it may not wait.
        const std::uint32_t                  index = ImmediateEventsA[0].index;
        const BGSRegisteredStoryEvent* const info = BGSStoryEventManager::GetSingleton()->GetEventData(index);
        if (!info || !info->immediate) {
            g_storyManager->Revert();
            TESQuest::ClearPartialQuestData();
            const BGSStoryEvent currentEvent(ImmediateEventsA[0]);
            ImmediateEventsA.Remove(0, 1);
            ImmediateEventsA.Add(currentEvent);
        }
    }

    bool                    timedOut = false;
    BSScrapArray<TESQuest*> startQuests(ImmediateEventsA.QSize());
    while (!timedOut && ImmediateEventsA.QSize() != 0) {
        bool                 sharedEvent = false;
        bool                 stillLooking = false;
        const BGSStoryEvent& event = ImmediateEventsA[0];
        const std::uint32_t  eventIndex = event.index;
        if (eventIndex == BGSStartQuestEvent::uiIndex) {
            // The first value of this event is the quest to start.
            TESQuest* const quest = static_cast<TESQuest*>(event.QForm(0));
            if (quest) {
                if (quest->FillAliases(nullptr, g_isSearchTimed ? &timer : nullptr, &timedOut)) {
                    startQuests.Add(quest);
                } else if (!timedOut) {
                    TESObjectREFR_Events::SendQuestStartStop(quest->formID, true, true);
                }
            }
        } else {
            g_storyManager->GetQuestsForEvent(&event, g_isSearchTimed ? &timer : nullptr, timedOut, sharedEvent, stillLooking, startQuests);
        }

        bool started = false;
        for (std::uint32_t i = 0; i < startQuests.QSize(); ++i) {
            TESQuest* const quest = startQuests[i];
            if (quest && !GetIsQuestStarted(quest)) {
                BeginStartUpQuest(quest);
                started = true;
            }
        }

        if ((started && !sharedEvent && !stillLooking) || !timedOut) {
            const std::uint32_t            eventID = ImmediateEventsA[0].id;
            ScriptEventSourceHolder* const holder = ScriptEventSourceHolder::GetSingleton();
            const BGSEventProcessedEvent   processed{ eventID, started };
            holder->processedEvents.SendEvent(&processed);

            ImmediateEventsA.Remove(0, 1);
            if (ImmediateEventsA.QSize() == 0 && !timedOut && StoryEventQueueA.QSize() != 0) {
                Function53d230(&ImmediateEventsA, StoryEventQueueA[0]);
                StoryEventQueueA.Remove(0, 1);
            }
        }
        if (!timedOut && g_isSearchTimed) {
            timedOut = timer.Expired();
        }
        startQuests.Clear(false);
    }
    g_storyTellerLock3204588.Unlock();
}
