// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xab7970 (bshavok/hkOArchive_ab7970): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xab79a0 Ownerab79a0::Functionab79a0
// CI hash: 0xab79a0 ?Functionab79a0@Ownerab79a0@@QEAAXG@Z
#include "Ownerab79a0.h"

// Writes one 16-bit value: hands its address to sub_1409DBC90 as one element of 2 bytes.
void Ownerab79a0::Functionab79a0(std::uint16_t a_value)
{
    sub_1409DBC90(&a_value, 2, 1);
}
