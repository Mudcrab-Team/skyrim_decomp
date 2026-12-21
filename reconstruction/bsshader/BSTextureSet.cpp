// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing; existing BSTextureSet bodies retained.
// Adapted bodies: none
// 0x32dde4 BGSTextureSet::~BGSTextureSet
// BGSTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// CI hash: 0x32dde4 ??_EBGSTextureSet@@WDA@EAAPEAXI@Z
// 0x32dfe0 BSTextureSet::GetRTTI
// 0x32df90 BSTextureSet::~BSTextureSet
#include "BSTextureSet.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSTextureSet::BSTextureSet()
{
}

// Compared function: RVA 0x32dfe0, 8 bytes, BSTextureSet::GetRTTI.
const NiRTTI* BSTextureSet::GetRTTI() const
{
    return &NiRTTI_BSTextureSet;
}

// Body done: RVA 0x32df90, 50 bytes, BSTextureSet::~BSTextureSet; compared as the scalar deleting
// destructor. The target does the NiRefObject cleanup itself, so keep this empty definition and the
// constructor: the inline base destructors in the header make the compiler produce the same body.
BSTextureSet::~BSTextureSet()
{
}

// Defaulted constructor: emits the primary and secondary vtables and their destructor thunks.
BGSTextureSet::BGSTextureSet() = default;

// Destroys the texture set's secondary base subobject; bases are destroyed in reverse declaration order.
BGSTextureSet::~BGSTextureSet()
{
}
