// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1257490_12573d0, AddNamed, a_name, a_callback: GUESS(low) STANDIN; the merged owner with one more function
// CallbackName_12573d0, CallbackName_12573d0::text, Callee12ba6e0: GUESS(low) STANDIN; a name wrapped for the callee
#pragma once

#include <cstddef>
#include <functional>

#include "Owner1257490_1257490.h"

// A name handed on by reference.
struct CallbackName_12573d0
{
    const char* text;  // 00
};

// Not reconstructed here; presumably keeps the callback under the name and returns its id.
std::size_t Callee12ba6e0(const CallbackName_12573d0& a_name, std::function<void()> a_callback);  // callee at 0x12ba6e0

class Owner1257490_12573d0 : public Owner1257490
{
public:
    // Registers a_callback under a_name while the owner is enabled; all ones means that nothing was registered.
    std::size_t AddNamed(const char* a_name, std::function<void()> a_callback);  // compared: 0x12573d0
};
