// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatAimController.cpp:13
// CombatMeleeAimController, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// CombatAimController: GUESS(low) STANDIN
// pad48: GUESS(low)
#pragma once
#include <cstdint>
#include "CombatAimController.h"

class CombatObjectBase { public: static unsigned int GenerateClassType(const char*); };
class CombatMeleeAimController : public CombatAimController
{
public:
    CombatMeleeAimController();
    ~CombatMeleeAimController() override;
    static unsigned int GetClassType();

    std::uint8_t pad48[0x10];
};
static_assert(sizeof(CombatMeleeAimController) == 0x58, "CombatMeleeAimController size");
