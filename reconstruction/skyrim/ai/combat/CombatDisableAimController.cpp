// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatAimController.cpp:27
// CombatDisableAimController, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// 0x80da80 CombatDisableAimController::GetClassType
// 0x80d680 CombatDisableAimController::dtor_deleting
// CI hash: 0x80d680 ??_GCombatDisableAimController@@UEAAPEAXI@Z
#include "CombatDisableAimController.h"
CombatDisableAimController::CombatDisableAimController()
{
}

CombatDisableAimController::~CombatDisableAimController()
{
}

unsigned int CombatDisableAimController::GetClassType()
{
    static unsigned int uiclassType = CombatObjectBase::GenerateClassType("CombatDisableAimController");
    return uiclassType;

}
