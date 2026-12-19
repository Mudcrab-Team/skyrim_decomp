// Source exposure: mixed (names and declarations from community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee6f60 NiStream::LoadObjectSizeTable
// Adapted bodies: none
// 0xee3f50 NiStream::FreeLoadData
// 0xee4030 NiStream::LoadFile
// 0xee4140 NiStream::Save3
// 0xee4280 NiStream::Functionee4280
// 0xee4710 Leafee4710::Invoke
// 0xee4350 NiStream::Save1
// 0xee9550 NiStream::~NiStream
// 0xf55880 NiStream::Functionf55880
#include "NiStream.h"

// Unk_07: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void NiStream::Unk_07()
{
}

// Save1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void NiStream::Save1(NiBinaryStream* a_stream)
{
    streamPtr2A0 = a_stream;
    Unk_10();
    streamPtr2A0 = nullptr;
}

// Save3: GUESS(low); the save-to-file entry. The requested name is copied into acFileName,
// standardized, mirrored into acFilePath, and a file stream is opened on it; the stream's own
// save slot writes the data, and the file is deleted either way.
// Code origin: original reconstruction from the pinned image listing
bool NiStream::Save3(const char* a_path)
{
    strcpy_s(acFileName, 0x104, a_path);
    Functionead760(acFileName);

    if (acFileName && acFileName[0]) {
        strncpy_s(acFilePath, 0x104, acFileName, 0x103);
        Functionead760(acFilePath);
    } else {
        acFilePath[0] = 0;
    }

    NiFile* file = Functioneaf3c0(acFileName, 1, 0x8000);
    if (file) {
        if (file->good()) {
            const bool result = unk04(*file);
            delete file;
            return result;
        }
        delete file;
    }
    return false;
}

// LoadFile: GUESS(low); the file-load entry. The requested name is copied into acFileName,
// standardized, mirrored into acFilePath, and a file stream is opened for reading on it. A good
// stream is handed to the class's load slot; a failed open records loadError and the
// "Cannot open file." text. The owning local deletes the stream at either exit.
// Code origin: original reconstruction from the pinned image listing
bool NiStream::LoadFile(const char* a_path)
{
    strcpy_s(acFileName, 0x104, a_path);
    Functionead760(acFileName);

    if (acFileName && acFileName[0]) {
        strncpy_s(acFilePath, 0x104, acFileName, 0x103);
        Functionead760(acFilePath);
    } else {
        acFilePath[0] = 0;
    }

    NiFilePtr file(Functioneaf3c0(acFileName, 0, 0x8000));
    bool result = false;
    if (file && file->good()) {
        result = unk01(file.get());
    } else {
        loadError = 1;
        strcpy_s(acErrorText, 0x104, "Cannot open file.");
    }
    return result;
}

// FreeLoadData: SYMBOLS(fnv-x360-pdb)
// FreeLoadData shape: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Code origin: original reconstruction from the pinned image listing
void NiStream::FreeLoadData()
{
    EnterCriticalSection(&g_streamLock);

    topObjects.RemoveAll();

    for (std::uint32_t i = 0; i < fixedStrings._freeIdx; ++i) {
        fixedStrings._data[i] = BSFixedString(nullptr);
    }
    fixedStrings._freeIdx = 0;
    fixedStrings._size = 0;

    for (std::uint32_t i = 0; i < objectSizes._freeIdx; ++i) {
        objectSizes._data[i] = 0;
    }
    objectSizes._freeIdx = 0;
    objectSizes._size = 0;

    LeaveCriticalSection(&g_streamLock);
}

// Functionee4280: GUESS(low)
// Code origin: original reconstruction from the pinned image listing
bool NiStream::Functionee4280(void** a_buffer, std::uint32_t* a_size)
{
    NiMemStream stream;
    const bool saved = unk04(stream);

    *a_size = stream.length;
    *a_buffer = stream.ReleaseBuffer();

    return saved;
}

// Functionf55880: GUESS(low)
// Code origin: original reconstruction from the pinned image listing
bool NiStream::Functionf55880(NiBinaryStream* a_out)
{
    NiStream stream;

    if (!stream.LoadFile(reinterpret_cast<const char*>(this))) {
        return false;
    }

    return stream.Functionf55900(a_out);
}

// LoadObjectSizeTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reads one size word per object in the object list into the size table and keeps the table's used
// entry count in step with entries that become zero or leave zero.
bool NiStream::LoadObjectSizeTable()
{
    objectSizes.SetEntryCount(objects._freeIdx);

    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        std::uint32_t size = 0;
        iStr->read(&size, 1);

        if (i >= objectSizes._freeIdx) {
            objectSizes._freeIdx = i + 1;
            if (size != 0) {
                ++objectSizes._size;
            }
        } else {
            const std::uint32_t previous = objectSizes._data[i];
            if (size != 0) {
                if (previous == 0) {
                    ++objectSizes._size;
                }
            } else if (previous != 0) {
                --objectSizes._size;
            }
        }

        objectSizes._data[i] = size;
    }

    return true;
}

// Not compared: this constructor body exists so that the compiler emits the vftable and, beside
// it, the deleting destructor that is compared in this unit. The default constructor is left to
// its own translation unit (0xee3980), so compared callers reach it by a call.
NiStream::NiStream(const NiStream&)
{
}

