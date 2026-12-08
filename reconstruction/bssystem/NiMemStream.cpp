// Source exposure: mixed (local binary analysis and public names).
// Code origin: original implementations based on the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none; the constructor body is written from the pinned listing.
// NiMemStream: EXE_RTTI
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// good: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// unk0C, NiMalloc, MemRead, MemWrite: GUESS(low); storage names invented for the measured member offset
// 0x156aa30 NiMemStream::good
// 0x156a970 NiMemStream::NiMemStream
// CI hash: 0x156a970 ??0NiMemStream@@QEAA@XZ
#include "NiMemStream.h"

// good: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiMemStream::good() const
{
    return 0x1;
}

// Allocates the initial buffer and installs the memory read and write callbacks.
NiMemStream::NiMemStream()
{
    m_uiBufferAllocSize = 0x400;
    m_pBuffer = NiMalloc(0x400);
    m_uiPos = 0;
    m_uiSize = 0;
    m_bFreeze = false;
    m_bUnk35 = false;
    _readFn = &MemRead;
    _writeFn = &MemWrite;
}
