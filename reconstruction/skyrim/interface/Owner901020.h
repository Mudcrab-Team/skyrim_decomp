// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x92f670 (skyrim/interface/GiftMenu_92f670): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function901020, Owner901020: GUESS(low) STANDIN
// uiMovie, unk00, unk08: GUESS(low) STANDIN
#pragma once
#include "GiftMenu_92f670.h"

class Owner901020
{
public:
	std::uint64_t unk00;
	std::uint64_t unk08;
	GFxMovieView* uiMovie;

	void Function901020();
};
static_assert(offsetof(Owner901020, uiMovie) == 0x10, "Owner901020::uiMovie offset");
