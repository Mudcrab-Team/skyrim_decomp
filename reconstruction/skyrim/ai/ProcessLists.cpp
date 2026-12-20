// Source exposure: mixed (target listing, anonymous sibling and unverified names; CrashLogger PDB names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Game/AI/ProcessLists.cpp:256 (ProcessLists::GetSystemTimeClock)
// ProcessLists, GetSystemTimeClock, systemTimeClock: GUESS(low)
// 0x780eb0 ProcessLists::GetSystemTimeClock
// 0x780fd0 ProcessLists::StopCombatAndAlarmOnActor
//   StopCombatAndAlarmOnActor: CRASHLOGGER_PDB(59818@2026.10.24); name hint only
// Code origin: original reconstruction from the pinned image listing

// 0x77e2f0 ProcessLists::ContainsNearbyActor
#include "ProcessLists.h"

#include <cstddef>
#include <cstdint>

// AIProcess, Actor, PlayerCharacter, unkB18, flagsBEB, g_3254A78: GUESS(low)
class AIProcess
{
public:
    void Function6fd9e0(bool a_arg);  // 0x6fd9e0
    void Function6eb4f0(bool a_arg);  // 0x6eb4f0
};

// Actor, refFlags: GUESS(low); refFlags is the handle reference word at 0x28.
class Actor
{
public:
    std::uint8_t pad00[0x28];
    std::uint32_t refFlags;  // 0x28
    std::uint8_t pad2C[0xF8 - 0x2C];
    AIProcess* process;  // 0xF8
};
static_assert(offsetof(Actor, refFlags) == 0x28, "Actor::refFlags offset");
static_assert(offsetof(Actor, process) == 0xF8, "Actor::process offset");

class PlayerCharacter : public Actor
{
public:
    void SetEscaping(bool a_first, bool a_second);  // 0x759890

    std::uint8_t pad100[0xB18 - 0x100];
    std::uint64_t unkB18;  // 0xB18
    std::uint8_t padB20[0xBEB - 0xB20];
    std::uint8_t flagsBEB;  // 0xBEB
};

class SomeClass3254A78
{
public:
    void Function8522A0();  // 0x8522a0
};

extern SomeClass3254A78* g_3254A78;                  // 0x3254a78
extern Actor* g_actor31df300;                        // 0x31df300
extern PlayerCharacter* g_playerCharacterSingleton;  // 0x3230778

extern std::uint32_t g_nullHandle;  // 0x219e55c

void CreateRefHandle(std::uint32_t& a_out, Actor* a_ptr);  // 0x17e4b0

// NearbyEntry, NearbyCell, cell index/count tables: GUESS(low); spatial proximity cell scanned by 0x77e2f0.
struct NearbyEntry
{
    std::uint32_t handle;  // 0x0
    float distanceSq;      // 0x4
};

struct NearbyCell
{
    NearbyEntry entries[64];  // 0x200 bytes per cell
};

extern std::uint32_t g_nearbyCellIndex;  // 0x3245504
extern std::uint32_t g_nearbyCounts[];   // 0x3245508
extern NearbyCell g_nearbyCells[];       // 0x324e5a0

float ProcessLists::GetSystemTimeClock() { return systemTimeClock; }

void ProcessLists::StopCombatAndAlarmOnActor(Actor* a_actor, bool a_flag)
{
    if (a_actor == nullptr) {
        return;
    }

    g_3254A78->Function8522A0();

    if (a_actor == g_actor31df300) {
        Function781090();
    }

    if (a_actor->process != nullptr) {
        a_actor->process->Function6fd9e0(false);
    }

    if (a_actor == g_playerCharacterSingleton) {
        g_playerCharacterSingleton->unkB18 = 0;
        g_playerCharacterSingleton->flagsBEB &= ~0x40;
        g_playerCharacterSingleton->SetEscaping(false, false);
    }

    if (!a_flag) {
        if (a_actor->process != nullptr) {
            a_actor->process->Function6eb4f0(true);
        }
    }
}



//   ContainsNearbyActor: CRASHLOGGER_PDB(59818@2026.10.24); name hint only
bool ProcessLists::ContainsNearbyActor(Actor* a_actor, std::uint32_t a_count, float a_distance,
                                       bool (*a_filter)(std::uint32_t*))
{
    if (a_actor == nullptr || a_actor == g_playerCharacterSingleton) {
        return true;
    }

    std::uint32_t handle;
    if ((a_actor->refFlags & 0x3FF) == 0) {
        handle = g_nullHandle;
    } else {
        CreateRefHandle(handle, a_actor);
    }

    const std::uint32_t cellIndex = g_nearbyCellIndex;
    NearbyEntry* entry = g_nearbyCells[cellIndex].entries;
    std::uint32_t remaining = g_nearbyCounts[cellIndex];
    const float distanceSq = a_distance * a_distance;
    std::uint32_t checked = 0;

    if (remaining == 0) {
        return false;
    }

    while (remaining--) {
        if (checked >= a_count) {
            break;
        }
        if (distanceSq < entry->distanceSq) {
            break;
        }
        if (a_filter != nullptr) {
            std::uint32_t temp = entry->handle;
            if (!a_filter(&temp)) {
                ++entry;
                continue;
            }
        }
        if (entry->handle == handle) {
            return true;
        }
        ++checked;
        ++entry;
    }

    return false;
}
