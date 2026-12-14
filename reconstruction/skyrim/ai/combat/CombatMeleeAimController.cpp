// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatAimController.cpp:13
// CombatMeleeAimController, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// 0x80db00 CombatMeleeAimController::GetClassType
// 0x80d570 CombatMeleeAimController::dtor_deleting
// CI hash: 0x80d570 ??_GCombatMeleeAimController@@UEAAPEAXI@Z
#include "CombatMeleeAimController.h"
CombatMeleeAimController::CombatMeleeAimController()
{
}

CombatMeleeAimController::~CombatMeleeAimController()
{
}

unsigned int CombatMeleeAimController::GetClassType()
{
    static unsigned int uiclassType = CombatObjectBase::GenerateClassType("CombatMeleeAimController");
    return uiclassType;

}
