// Source exposure: mixed (the pinned image listing; through NiFile.h, community declarations and CrashLogger PDB names).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BSFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFile::~BSFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown48: GUESS(low)
#pragma once

#include <cstdint>
#include "NiFile.h"

class BSFile : public NiFile
{
public:
    BSFile();
    virtual ~BSFile();  // compared: 0xebeb10 (scalar deleting destructor)

    std::uint8_t unknown48[0x138];  // 48
};
static_assert(sizeof(BSFile) == 0x180, "BSFile size");
