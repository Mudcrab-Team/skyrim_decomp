// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc59ef0 hkIstream::isOk
// CI hash: 0xc59ef0 ?isOk@hkIstream@@QEAAPEA_NPEA_N@Z
// Adapted bodies: none
#include "hkIstream_c59ef0.h"

// Passes a_ok to the attached stream reader's GetOk when a reader is set; otherwise
// stores false in a_ok. Returns a_ok in both cases.
bool* hkIstream::isOk(bool* a_ok)
{
    hkStreamReader* reader = m_streamReader;
    if (reader != nullptr) {
        reader->GetOk(a_ok);
        return a_ok;
    }
    *a_ok = false;
    return a_ok;
}
