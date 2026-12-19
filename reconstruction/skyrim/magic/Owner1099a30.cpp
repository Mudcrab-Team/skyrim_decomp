// Source exposure: mixed (pinned image listing, anonymous sibling hints and the function's own float constant).
// Code origin: adapted in part; stamped as a twin of matched 0x5e5c10 (skyrim/magic/FrenzyEffect), body adapted from fo4-private@1b765c70 (author-permission, docs/authorizations.md 2026-11-14; no third-party SPDX licence applies), names replaced by placeholders and return constant updated.
// Adapted bodies: Owner1099a30::Function1099a30 from fo4-private@1b765c70 src/Game/Magic/TargetValueModifierEffect.cpp:198 (author-permission, docs/authorizations.md 2026-11-14).
// Owner1099a30::Function1099a30: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low) STANDIN; body shape adapted from sibling, placeholder names
// Sibling source: fo4-private@1b765c70 src/Game/Magic/TargetValueModifierEffect.cpp:198
// 0x1099a30 Owner1099a30::Function1099a30
#include "Owner1099a30.h"

// kReturnValue: GUESS(low) OBSERVED; role not established
static const float kReturnValue = 1.0f;

// guess: same shape as matched 0x5e5c10 (a const float getter), with a different returned value; its role here is not established.
float Owner1099a30::Function1099a30() const { return kReturnValue; }
