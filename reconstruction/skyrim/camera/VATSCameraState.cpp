// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/VATSCameraState.cpp:36 (VATSCameraState::Begin)
// VATSCameraState, Begin: GUESS(low)
// GetTranslation: Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/FreeCameraState.cpp:25
// 0x900260 VATSCameraState::GetTranslation
#include "VATSCameraState.h"

void VATSCameraState::Begin() { player->Show1stPerson(false); }

// Copies the stored position into value, component by component.
void VATSCameraState::GetTranslation(NiPoint3& value) const { value.x = posX; value.y = posY; value.z = posZ; }