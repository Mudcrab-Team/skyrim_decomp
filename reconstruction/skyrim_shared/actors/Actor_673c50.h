/*
 * Labels: v2
 * Build: sse-steam-1-7-104; RVA 0x673c50, 31 bytes.
 * Evidence: findings/ghidra-import.md
 * Origin: Actor::CanFlyHere adapted from CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a src/RE/A/Actor.cpp:130 and include/RE/A/Actor.h, include/RE/T/TESObjectREFR.h, include/RE/T/TESWorldSpace.h (MIT).
 * Source exposure: mixed (binary-analysis and community headers/implementation).
 * Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
 * Only CanFlyHere is compared; callees are declarations. Minimal per-unit interfaces do not represent complete layouts.
 * Ownership and signatures are community hypotheses, not established by a byte match.
 */
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESWorldSpace, CanFlyHere, GetWorldspace, HasMaxHeightData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESObjectREFR, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
class TESWorldSpace { public: bool HasMaxHeightData() const; };
class TESObjectREFR { public: TESWorldSpace* GetWorldspace() const; };
class Actor : public TESObjectREFR { public: bool CanFlyHere() const; };
