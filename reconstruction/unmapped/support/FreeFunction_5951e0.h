// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function5951e0, Function594ac0: GUESS(low); the request, the callback and the dispatcher come from FreeFunction_595630.h
// Invoke_1255540, Invoke_1255600, Invoke_1255a50, Invoke_1255990, first, second, a_request: GUESS(low) STANDIN
#pragma once

#include "FreeFunction_595630.h"

// The callbacks that are sent; not reconstructed here.
extern "C" void Invoke_1255540();
extern "C" void Invoke_1255600();
extern "C" void Invoke_1255a50();
extern "C" void Invoke_1255990();

// Each sends two callbacks for the request, which gives its resource back at the end.
void Function5951e0(void*, Request_595630 a_request);
void Function594ac0(void*, Request_595630 a_request);
