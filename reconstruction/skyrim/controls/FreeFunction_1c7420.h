// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_e_f4.cpp:131
// AddFileToDataHandlerRecurse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESFile, CloseTES, AddToDataHandler, BSSimpleList: declared in skyrim_shared/forms/TESFile_1cbfe0.h
// TESDataHandler, singleton, files: declared in skyrim/controls/TESDataHandler_1ba750.h
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// kFileContext, kMaxPath, kFileBufferSize, a_fileName, a_directory: GUESS(low) STANDIN
#pragma once
// Adds a plugin file and all its master files to the data handler; files it already knows are not opened again.
void AddFileToDataHandlerRecurse(const char* a_fileName, const char* a_directory);
