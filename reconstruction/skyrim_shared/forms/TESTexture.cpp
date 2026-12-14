// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x146760 TESTexture::GetMaxAllowedSize
// 0x1f2b20 Leaf1f2b20::Invoke
// 0x1f3320 TESTexture::GetDefaultPath
// 0x1f3240 TESTexture::Function1f3240
#include "TESTexture.h"

const char* Function1df5b0(TESForm* a_form, void* a_arg2);
extern const char kEmptyString[];

// Body done: RVA 0x146760, 3 bytes, TESTexture::GetMaxAllowedSize.
std::uint32_t TESTexture::GetMaxAllowedSize()
{
    return 0;
}

// Body done: RVA 0x1f2b20, 3 bytes, TESTexture::ClearDataComponent.
void TESTexture::ClearDataComponent()
{
}

// Body done: RVA 0x1f3320, 8 bytes, TESTexture::GetDefaultPath.
const char* TESTexture::GetDefaultPath() const
{
    static const char kDefaultPath[] = { 'T', 'e', 'x', 't', 'u', 'r', 'e', 's', 92, 0 };
    return kDefaultPath;
}

const char* TESTexture::Function1f3240(TESForm* a_form, void* a_arg2)
{
    TESTexture* texture = dynamic_cast<TESTexture*>(a_form);
    if (!texture) {
        const char* name = Function1df5b0(a_form, a_arg2);
        return name ? name : kEmptyString;
    }
    return texture->textureName.data;
}
