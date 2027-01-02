// Source exposure: mixed (community headers; CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151ed through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the declarations of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf7e40 GFxLoadProcess::`scalar deleting destructor'
// CI hash: 0xdf7e40 ??_GGFxLoadProcess@@UEAAPEAXI@Z
// Adapted bodies: none here; the header names that of its helper
#include "GFxLoadProcess_df7e40.h"

// Closes the file, lets go of the movie data and the bind task, and then tells the threads that wait
// for the movie that loading is over.
GFxLoadProcess::~GFxLoadProcess()
{
    delete jpegTables;
    GPtr<GFxLoadUpdateSync> updateSync(loadTaskData->GetUpdateSync());
    processInfo.stream.ShutDown();
    loadTaskData = nullptr;
    movieBindProcess = nullptr;
    updateSync->NotifyFinished();
}
