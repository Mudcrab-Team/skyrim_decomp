// Source exposure: mixed (pinned image listing, anonymous sibling hints and the function's own float constant).
// Code origin: Stamped as a twin of matched 0x5e5c10 (skyrim/magic/FrenzyEffect): source copied, names replaced by placeholders.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/TargetValueModifierEffect.cpp:198
// 0x4dad70 Owner4dad70::Function4dad70
#include "Owner4dad70.h"

// kReturnValue: GUESS(low) OBSERVED; role not established
static const float kReturnValue = 4096.0f;

// guess: same shape as matched 0x5e5c10 (a const float getter), with a different returned value; its role here is not established.
float Owner4dad70::Function4dad70() const { return kReturnValue; }
