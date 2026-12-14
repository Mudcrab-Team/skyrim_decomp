// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatAimController.cpp:27
// CombatDisableAimController, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// CombatAimController: GUESS(low) STANDIN
#pragma once
#include "CombatAimController.h"

class CombatObjectBase { public: static unsigned int GenerateClassType(const char*); };
class CombatDisableAimController : public CombatAimController
{
public:
    CombatDisableAimController();
    ~CombatDisableAimController() override;
    static unsigned int GetClassType();
};
static_assert(sizeof(CombatDisableAimController) == 0x48, "CombatDisableAimController size");
