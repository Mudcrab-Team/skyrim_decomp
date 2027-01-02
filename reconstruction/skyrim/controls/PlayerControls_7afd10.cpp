// Source exposure: mixed (community headers; sibling sources; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling function cited below and from the merged reset of a graph; rewritten to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_4_o2.cpp:97
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// GetSegmentCount, GetPoints, GetGraphName, SetEndPoints, IsEmpty, FindSetting, GetINISetting, a_controls, a_graph, a_points, a_segmentCount, a_node, a_list, a_name: GUESS(low)
// ResetControlGraph: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0x7afd10 PlayerControls::LoadControlGraph
// Adapted bodies: LoadControlGraph from the sibling function of that name at the line cited above (CC0-1.0); ResetControlGraph from ControlCurve::Reset in the merged PlayerControls_7ae190.h (CC0-1.0); the loop of FindSetting from the merged bsmain/INISettingCollection_36d8e0.cpp (MIT)
#include "PlayerControls_7afd10.h"

#include <cfloat>

namespace
{
    // How many segments the graph of one stick has.
    inline std::uint32_t& GetSegmentCount(PlayerControls& a_controls, std::int32_t a_graph)
    {
        return a_graph == kMoveGraph ? a_controls.controlGraphs[kMoveGraph].segmentCount : a_controls.controlGraphs[kLookGraph].segmentCount;
    }

    // The points of the graph of one stick.
    inline ControlGraph::Point* GetPoints(PlayerControls& a_controls, std::int32_t a_graph)
    {
        return a_graph == kMoveGraph ? a_controls.controlGraphs[kMoveGraph].points : a_controls.controlGraphs[kLookGraph].points;
    }

    // The name of a graph inside the names of its settings.
    inline const char* GetGraphName(std::int32_t a_graph)
    {
        return a_graph == kMoveGraph ? kMoveGraphName1935188 : kLookGraphName184d268;
    }

    // A graph always runs from (0, 0) to (1, 1).
    inline void SetEndPoints(ControlGraph::Point* a_points, const std::uint32_t& a_segmentCount)
    {
        a_points[0].x = 0.0f;
        a_points[0].y = 0.0f;
        a_points[a_segmentCount].x = 1.0f;
        a_points[a_segmentCount].y = 1.0f;
    }

    // Back to a single segment; the points that are not used are far away.
    inline void ResetControlGraph(PlayerControls& a_controls, std::int32_t a_graph)
    {
        ControlGraph::Point* const points = GetPoints(a_controls, a_graph);
        std::uint32_t&             segmentCount = GetSegmentCount(a_controls, a_graph);

        segmentCount = 1;
        float* coordinate = &points[0].x;
        for (std::size_t left = kPointCount; left != 0; --left) {
            *coordinate++ = FLT_MAX;
            *coordinate++ = FLT_MAX;
        }
        SetEndPoints(points, segmentCount);
    }

    // A list without settings is one node with nothing in it.
    inline bool IsEmpty(const SettingNode& a_node)
    {
        return !a_node.next && !a_node.item;
    }

    // Looks a setting up by its name without regard to case; null when it is not in the list.
    inline Setting* FindSetting(SettingNode* a_list, const char* a_name)
    {
        for (SettingNode* node = a_list; node && !IsEmpty(*node); node = node->next) {
            Setting* const setting = node->item;
            if (_stricmp(setting->name, a_name) == 0) {
                return setting;
            }
        }
        return nullptr;
    }

    // The setting of that name in the settings file of the game.
    inline Setting* GetINISetting(const char* a_name)
    {
        return FindSetting(&INISettingCollection::GetSingleton()->settings, a_name);
    }
}

// Reads the graph of the movement stick or of the look stick from the settings of the game.
void PlayerControls::LoadControlGraph(std::int32_t a_graph)
{
    ControlGraph::Point* const points = GetPoints(*this, a_graph);
    std::uint32_t&             segmentCount = GetSegmentCount(*this, a_graph);
    const char* const          graphName = GetGraphName(a_graph);

    ResetControlGraph(*this, a_graph);

    // The look graph takes its length from the setting of the movement graph too.
    segmentCount = iNumMoveGraphSettings.data.i + 1;
    SetEndPoints(points, segmentCount);

    for (std::uint32_t i = 1; i < segmentCount; ++i) {
        Function118990(g_settingName3250550, kSettingNameSize, kSettingNameX1935190, graphName, i);
        if (const Setting* const setting = GetINISetting(g_settingName3250550)) {
            points[i].x = setting->GetFloat();
        }

        Function118990(g_settingName3250550, kSettingNameSize, kSettingNameY19351a8, graphName, i);
        if (const Setting* const setting = GetINISetting(g_settingName3250550)) {
            points[i].y = setting->GetFloat();
        }
    }
}
