// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResolveLinkID, a_stream, LoadCStringAsFixedString, a_string: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"

// Reads a link id from the input stream and gives the loaded object it stands for.
NiObject* ResolveLinkID(NiStream& a_stream);  // callee at 0xee5310

// Reads a string id or a string from the input stream.
void LoadCStringAsFixedString(NiStream& a_stream, BSFixedString& a_string);  // callee at 0xee4af0
