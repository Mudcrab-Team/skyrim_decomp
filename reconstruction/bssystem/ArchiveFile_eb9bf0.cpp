// Source exposure: binary-analysis
// Code origin: twin of the matched 0xeb97c0 (reconstruction/bssystem/ArchiveFile_eb97c0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: none
// ArchiveFile: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Functioneb9bf0: GUESS(low); provisional member name
// 0xeb9bf0 ArchiveFile::Functioneb9bf0
// CI hash: 0xeb9bf0 ?Functioneb9bf0@ArchiveFile@@QEAAIPEAXI@Z
#include "ArchiveFile_eb9bf0.h"

// Guess: Read within the archive file length and advance the position.
unsigned ArchiveFile::Functioneb9bf0(void* output, unsigned count)
{
    if (position + count > length) {
        if (position > length) { position = length; count = 0; }
        else { count = length - position; }
    }
    unsigned read = Read(output, count);
    position += read;
    return read;
}
