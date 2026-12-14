// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundOutput, BGSSoundOutput::dtor_deleting, attenuation, speakerOutputs: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BSISoundOutputModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations adapted from the public headers
// data, outputType: GUESS(low); storage offset measured from the pinned image listing
#pragma once
#include <cstddef>
#include <cstdint>

class BaseFormComponent { public: virtual ~BaseFormComponent(); };
class TESForm : public BaseFormComponent { public: virtual ~TESForm(); void* files; unsigned flags, id; unsigned short inGameFlags; unsigned char type, pad; unsigned pad2; };
class BSISoundOutputModel { public: virtual ~BSISoundOutputModel() {} };
class BGSSoundOutput : public TESForm, public BSISoundOutputModel { public:
 struct Data { unsigned char flags, unk1, unk2, reverbSendPct; } data;
 struct AttenuationCharacteristics { virtual ~AttenuationCharacteristics(); };
 struct SpeakerArrays { struct Channel { unsigned char l, r, c, lfe, rl, rr, bl, br; }; Channel channels[3]; };
 unsigned outputType;
 AttenuationCharacteristics* attenuation;
 SpeakerArrays* speakerOutputs;
 ~BGSSoundOutput();
};
static_assert(sizeof(BGSSoundOutput) == 0x40, "BGSSoundOutput size");
static_assert(offsetof(BGSSoundOutput, attenuation) == 0x30, "attenuation offset");
static_assert(offsetof(BGSSoundOutput, speakerOutputs) == 0x38, "speakerOutputs offset");
