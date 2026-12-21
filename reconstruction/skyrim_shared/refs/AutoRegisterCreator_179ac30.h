// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MountInteraction, RefrInteraction, INTERACT_METHOD: EXE_RTTI
#pragma once

#include "../../bssystem/AutoRegisterFactory.h"

class MountInteraction;

// Only the enum that names the manager's key type is declared; its type code in the image is a plain int enum.
class RefrInteraction
{
public:
    enum INTERACT_METHOD : int;
};
