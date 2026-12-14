// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatAimController.cpp:6
// CombatTrackTargetAimController, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// 0x80dc00 CombatTrackTargetAimController::GetClassType
// 0x80d500 CombatTrackTargetAimController::dtor_deleting
// CI hash: 0x80d500 ??_GCombatTrackTargetAimController@@UEAAPEAXI@Z
#include "CombatTrackTargetAimController.h"
CombatTrackTargetAimController::CombatTrackTargetAimController()
{
}

CombatTrackTargetAimController::~CombatTrackTargetAimController()
{
}

unsigned int CombatTrackTargetAimController::GetClassType()
{
    static unsigned int uiclassType = CombatObjectBase::GenerateClassType("CombatTrackTargetAimController");
    return uiclassType;

}
