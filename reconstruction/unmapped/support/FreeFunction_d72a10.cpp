// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd72a10 Functiond72a10
// Adapted bodies: none
#include "FreeFunction_d72a10.h"

// Copies unk10 to dst via Helper15a97ec when the preceding flag byte is nonzero.
void Functiond72a10(const Derivedd72a10* self, void* dst)
{
    const auto* header = reinterpret_cast<const Based72a10*>(
        reinterpret_cast<const std::uint8_t*>(self) - sizeof(Based72a10));
    if (header->flag) {
        Helper15a97ec(dst, self->unk10);
    }
}
