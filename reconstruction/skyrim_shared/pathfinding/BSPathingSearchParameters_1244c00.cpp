// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1244c00 BSPathingSearchParameters::BSPathingSearchParameters
// CI hash: 0x1244c00 ??0BSPathingSearchParameters@@QEAA@XZ
// Adapted bodies: none
#include "BSPathingSearchParameters_1244c00.h"

// kPreferredCostFactor, kTangentSmoothingFactor, kDefaultRetryCount: GUESS(low); globals the constructor reads
extern const float kPreferredCostFactor;
extern const float kTangentSmoothingFactor;
extern const std::uint16_t kDefaultRetryCount;

// Sets the two float parameters from default globals, copies the default retry count
// from a global, and sets the flags field to 8.
BSPathingSearchParameters::BSPathingSearchParameters()
    : fPreferredCostFactor(kPreferredCostFactor),
      fTangentSmoothingFactor(kTangentSmoothingFactor),
      uiRetryCount(kDefaultRetryCount),
      uiFlags(8)
{
}
