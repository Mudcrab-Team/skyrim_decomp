// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xeaeed0 Functioneaeed0
// Adapted bodies: none
#include "FreeFunction_eaeed0.h"

extern "C" __declspec(dllimport) std::int32_t __stdcall GetFileSize(void* handle, unsigned long* high);

// Calls the imported file-position query on handle and sets unk24 on success.
std::int32_t Functioneaeed0(Functioneaeed0State* self, unsigned long* high)
{
    if (self->handle == nullptr) {
        return -1;
    }
    const std::int32_t result = GetFileSize(self->handle, high);
    if (result != -1) {
        self->unk24 = 1u;
    }
    return result;
}
