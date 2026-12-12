// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing, with names and declarations from the community headers named in the .h file beside this one.
// Adapted bodies: none (write "none" when attempt prints no "origin advice" line;
// otherwise name each adapted body, its upstream file, revision and licence).
// 0xf05970 NiTexture::Unk_28
#include "NiTexture.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiTexture::NiTexture()
{
}

// Sets all four output arguments to zero.
void NiTexture::Unk_28(std::uint32_t& a_arg1, std::uint32_t& a_arg2, std::uint32_t& a_arg3, std::uint32_t& a_arg4)
{
    a_arg1 = 0;
    a_arg2 = 0;
    a_arg3 = 0;
    a_arg4 = 0;
}
