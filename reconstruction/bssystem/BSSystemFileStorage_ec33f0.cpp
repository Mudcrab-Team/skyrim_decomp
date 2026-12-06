// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec33f0 BSSystemFileStorage::GetPosition
// CI hash: 0xec33f0 ?GetPosition@BSSystemFileStorage@@QEAA_KXZ
// Adapted bodies: none
#include "BSSystemFileStorage_ec33f0.h"

// Queries the current file position via a zero-offset current seek and updates FileIsGood.
std::size_t BSSystemFileStorage::GetPosition() {
    std::uint64_t pos = 0;
    if (FileIsGood) {
        std::uint32_t err = TheFile.Seek(0, 1, pos);
        TheFile.flags &= 0xA0000000u;
        TheFile.flags |= err;
        if (err == 0) {
            FileIsGood = true;
            return static_cast<std::uint32_t>(pos);
        }
    }
    FileIsGood = false;
    return pos;
}
