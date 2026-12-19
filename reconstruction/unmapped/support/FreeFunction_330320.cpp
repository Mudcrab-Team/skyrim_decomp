// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x330320 GetWithinDistance
// Adapted bodies: none
#include "FreeFunction_330320.h"
#include "../../skyrim_shared/conditions/Script.h"

// Reports 1.0 when the two references are closer than the given distance.
bool GetWithinDistance(Ref330320* ref, Ref330320* other, std::uint64_t distance, double* result)
{
    float limit = static_cast<float>(distance);
    *result = 0.0;
    if (ref && other) {
        if (!(ref->Function2f41e0(other, true, 0) >= limit * limit)) {
            *result = 1.0;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1836d40, *result);
    }
    return true;
}
