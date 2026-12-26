// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: adapted from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0); the layout and the calls come from the pinned image listing.
// Adapted bodies: Function1422f40 and Function1423130, from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// g_noSession_335a1c0, DeleteOperation_1422b50, Function1422f40, Function1423130: GUESS(low)
// callback, session, operation, a_service, a_type, a_callback, a_operation: GUESS(low)
// VoidCallback, FailRequest_12da290, MakeUnique, CloneForService, SessionContext1303b60, Function1303b60, Composite1470920: from the included headers, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "Composite1470920.h"
#include "FreeFunction_13199c0.h"

// guess: what a failed session lookup is compared with, the copy of another source file than g_noSession_3358f98.
extern std::shared_ptr<Session> g_noSession_335a1c0;

// Destroys an operation and frees it. The merged ConditionalVirtualCall.h declares it as ConditionalCallAt1422b50 for a
// stand-in class; MakeUnique needs a deleter that takes the object's own type.
void DeleteOperation_1422b50(Composite1470920* a_operation);  // callee at 0x1422b50

bnet::AsyncOperationProxy Function1422f40(Service_12e8b90* a_service, const VoidCallback& a_callback);                       // compared: 0x1422f40
bnet::AsyncOperationProxy Function1423130(Service_12e8b90* a_service, std::int32_t a_type, const VoidCallback& a_callback);  // compared: 0x1423130
