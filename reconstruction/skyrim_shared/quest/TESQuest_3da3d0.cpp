// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the sort is in the header, which names its sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the header names its own
// Names are labelled in the header; topics, handler, node, activeFile, i: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3da3d0 TESQuest::Function3da3d0
#include "TESQuest_3da3d0.h"

namespace
{
    // Loads the infos that one file has for each of the topics.
    inline void LoadInfosFrom(BSScrapArray<TESTopic*>& a_topics, TESFile* a_file)
    {
        for (std::uint32_t i = 0; i < a_topics.size(); ++i) {
            a_topics[i]->LoadTopicInfos(a_file);
        }
    }
}

// Loads the infos of the topics that have none yet, for a quest that does not run from the start of the game. The files go in load
// order, with the active one last.
void TESQuest::Function3da3d0()
{
    if (!GetStartsEnabled()) {
        BSScrapArray<TESTopic*> topics;
        CollectTopicsWithoutInfos(&topics);
        if (!topics.empty()) {
            ArrayQuickSort(topics, FormIDSorter());

            TESDataHandler* const         handler = g_dataHandler219ded8;
            const BSSimpleList<TESFile*>* node = &handler->files;
            while (node && !node->IsEmpty()) {
                TESFile* const file = node->m_item;
                node = node->m_pkNext;
                if (file->HasCompileIndex() && file != handler->activeFile) {
                    LoadInfosFrom(topics, file);
                }
            }

            TESFile* const activeFile = handler->activeFile;
            if (activeFile) {
                LoadInfosFrom(topics, activeFile);
            }
        }
    }
}
