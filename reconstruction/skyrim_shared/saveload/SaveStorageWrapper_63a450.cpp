// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Build: sse-steam-1-7-104. Compared: RVA 0x63a450 100 bytes.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SaveStorageWrapper, BSMemStorage, BSStorage, BSIntrusiveRefCounted, BSStorage::~BSStorage, GetSize, GetPosition, Seek, Read, Write: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtuals' std::byte and BSStorageDefs::ErrorCode are written as unsigned char* and int because the pinned recipe compiles this unit as C++14
// buffer, bWriteToBuffer, WriteBuffer, size, startPtr, curPtr: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x63a450 SaveStorageWrapper::~SaveStorageWrapper
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SaveStorageWrapper_63a450.h"

// Destructor: flushes the buffered write block before the base destructor runs. With a pending block
// it turns buffering off, writes the unflushed range through the virtual Write, turns buffering back
// on and rewinds the block to its start.
SaveStorageWrapper::~SaveStorageWrapper()
{
    if (buffer != nullptr && static_cast<unsigned char*>(buffer->curPtr) - static_cast<unsigned char*>(buffer->startPtr) != 0)
    {
        bWriteToBuffer = false;
        static_cast<BSStorage*>(this)->Write(
            static_cast<std::uint32_t>(static_cast<unsigned char*>(buffer->curPtr) - static_cast<unsigned char*>(buffer->startPtr)),
            static_cast<const unsigned char*>(buffer->startPtr));
        bWriteToBuffer = true;
        buffer->curPtr = buffer->startPtr;
    }
}
