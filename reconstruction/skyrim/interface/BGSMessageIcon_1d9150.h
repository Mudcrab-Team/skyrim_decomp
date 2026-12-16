// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMessageIcon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSMessageIcon::BGSMessageIcon: GUESS(low); constructor named from the class and RVA
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../skyrim_shared/forms/TESForm.h"
inline BaseFormComponent::~BaseFormComponent() {}
class BSFixedString { public: BSFixedString(const char* = nullptr); ~BSFixedString(); BSFixedString& operator=(const BSFixedString&); BSFixedString& operator=(const char*); const char* value; };
class TESTexture : public BaseFormComponent { public: virtual ~TESTexture(); void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; virtual std::uint32_t GetMaxAllowedSize(); virtual void GetAsNormalFile(); virtual void GetDefaultPath(); BSFixedString textureName; };
class TESIcon : public TESTexture { public: TESIcon(); ~TESIcon() override; };
extern __declspec(thread) std::uint32_t MemoryTLS;
struct MemoryScope { std::uint32_t saved; MemoryScope():saved(MemoryTLS) { MemoryTLS=0x65; } ~MemoryScope(){MemoryTLS=saved;} };
class BGSMessageIcon : public BaseFormComponent { public: BGSMessageIcon(); ~BGSMessageIcon() override; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; TESIcon icon; }; static_assert(sizeof(BGSMessageIcon)==0x18,"message icon size");
