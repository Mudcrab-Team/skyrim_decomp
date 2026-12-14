// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatAimController.cpp:6
// CombatTrackTargetAimController, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// CombatAimController: GUESS(low) STANDIN
// pad48: GUESS(low)
#pragma once
#include <cstdint>
#include "CombatAimController.h"

class CombatObjectBase { public: static unsigned int GenerateClassType(const char*); };
class CombatTrackTargetAimController : public CombatAimController
{
public:
    CombatTrackTargetAimController();
    ~CombatTrackTargetAimController() override;
    static unsigned int GetClassType();

    std::uint8_t pad48[8];
};
static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "CombatTrackTargetAimController size");
