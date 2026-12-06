// Source exposure: mixed (pinned image listing, anonymous sibling hints and the function's own float constant).
// Code origin: Stamped as a twin of matched 0x5e5c10 (skyrim/magic/FrenzyEffect): source copied, names replaced by placeholders.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/TargetValueModifierEffect.cpp:198
// 0xc53c50 Ownerc53c50::Functionc53c50
#include "Ownerc53c50.h"

// kReturnValue: GUESS(low) OBSERVED; role not established
static const float kReturnValue = 0.125f;

// guess: same shape as matched 0x5e5c10 (a const float getter), with a different returned value; its role here is not established.
float Ownerc53c50::Functionc53c50() const { return kReturnValue; }
