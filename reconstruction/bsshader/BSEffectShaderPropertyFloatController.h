// Source exposure: binary-analysis (class layout and the table name are observed from the listing).
// Code origin: original body written from the local listing; no community declarations used.
// BSEffectShaderPropertyFloatController: EXE_RTTI
// GetCtlrID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// InitSDM: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

// kEffectFloatCtlrIDs: GUESS(low); table of controller-ID strings indexed by the controlled variable
extern const char* const kEffectFloatCtlrIDs[];
// gEffectFloatOffsets: GUESS(low); table of controlled float offsets initialized by InitSDM
extern std::uint32_t gEffectFloatOffsets[];

class BSEffectShaderPropertyFloatController
{
public:
    static void InitSDM();
    const char* GetCtlrID();

    // controlledVariable: GUESS(low); offset 0x50 observed from the listing
    std::uint8_t unk00[0x50];
    std::uint32_t controlledVariable;
};
