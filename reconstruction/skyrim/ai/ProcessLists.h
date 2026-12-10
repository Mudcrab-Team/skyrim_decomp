// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Game/AI/ProcessLists.cpp:256 (ProcessLists::GetSystemTimeClock)
// ProcessLists, GetSystemTimeClock, systemTimeClock: GUESS(low)
#pragma once

#include <cstdint>

class Actor;
class ProcessLists
{
public:
    static float systemTimeClock;

    float GetSystemTimeClock();                                  // 0x780eb0
    void Function781090();                                       // 0x781090
    void StopCombatAndAlarmOnActor(Actor* a_actor, bool a_flag);  // 0x780fd0
    bool ContainsNearbyActor(Actor* a_actor, std::uint32_t a_count, float a_distance,
                             bool (*a_filter)(std::uint32_t*));  // 0x77e2f0
};
