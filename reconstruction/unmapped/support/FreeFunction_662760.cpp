// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x662760 Function662760
// Adapted bodies: none
#include "FreeFunction_662760.h"

extern "C" __declspec(dllimport) std::int32_t __stdcall QueryValue();

// Calls the imported query function and returns 0 on exception.
std::int32_t Function662760()
{
    try {
        return QueryValue();
    } catch (...) {
        return 0;
    }
}
