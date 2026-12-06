// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8fb50 Scaleform::Render::Text::DocView::ClearImageSubstitutor
// CI hash: 0xd8fb50 ?ClearImageSubstitutor@DocView@Text@Render@Scaleform@@QEAAXXZ
// Adapted bodies: none
#include "GFxEditTextCharacter_d8fb50.h"

namespace Scaleform {
namespace Render {
namespace Text {

// Owner is Scaleform::Render::Text::DocView per CrashLogger PDB (differs from file name guess).
// Destroys and frees the image substitutor if present, then clears the pointer.
void DocView::ClearImageSubstitutor() {
    delete imageSubstitutor;
    imageSubstitutor = nullptr;
}

} // namespace Text
} // namespace Render
} // namespace Scaleform
