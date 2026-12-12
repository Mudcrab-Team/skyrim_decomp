// Source exposure: mixed (local binary analysis and public names).
// Code origin: Stamped as a twin of matched 0x183940 (skyrim_shared/extradata/ExtraReflectorRefs): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// Clear: GUESS(low); the release order and the context constant are read from the pinned listing
// 0x1833f0 Owner1833f0::Function1833f0
#include "Owner1833f0.h"
#include "../../bscore/AutoMemContext.h"

// kClearContext: GUESS(low); value observed in the pinned listing
constexpr std::uint32_t kClearContext = 0x61;

// Release the reflector list under the memory-context guard the original uses for it.
void Owner1833f0::Function1833f0()
{
    AutoMemContext context(kClearContext);
    ExtraReflectorRefArray& list = refs;
    if (list.data) {
        list.Clear();
        list.size = 0;
    }
}
