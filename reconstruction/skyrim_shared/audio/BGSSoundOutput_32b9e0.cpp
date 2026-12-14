// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundOutput, BGSSoundOutput::dtor_deleting, attenuation, speakerOutputs: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BSISoundOutputModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations adapted from the public headers
// 0x32b9e0 BGSSoundOutput::dtor_deleting
// Adapted bodies: none
#include "BGSSoundOutput_32b9e0.h"

void operator delete(void*, std::size_t) noexcept;

// CrashLogger names the scalar deleting entry; MSVC emits it from this destructor body.
BGSSoundOutput::~BGSSoundOutput()
{
    delete attenuation;
    SpeakerArrays* arrays = speakerOutputs;
    attenuation = nullptr;
    operator delete(arrays, sizeof(SpeakerArrays));
    speakerOutputs = nullptr;
}
