// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing; declarations from the included Composite1470920.h and FreeFunction_13199c0.h).
// Code origin: adapted from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0); the layout and the calls come from the pinned image listing.
// Adapted bodies: Function1422f40 and Function1423130, from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// g_noSession_335a1c0, DeleteOperation_1422b50, Function1422f40, Function1423130: GUESS(low)
// a_service, a_type, a_callback, a_operation: GUESS(low)
// VoidCallback, FailRequest_12da290, MakeUnique, CloneForService, SessionContext1303b60: from the included headers, labelled there
// Composite1470920, callback, session: GUESS(low) STANDIN; declared in the included header
// Function1303b60, operation: GUESS(low); declared in the included header
// FindSession_13050d0, GetContext_12fc5f0: GUESS(low) STANDIN; declared in the included header
// bnet: from unmapped/support/FreeFunction_13199c0.h, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "Composite1470920.h"
#include "FreeFunction_13199c0.h"

// The empty result of the session lookup, in the copy at 0x335a1c0: unmapped/static/ServiceSession_fc860.h records it as
// one source file's copy of the header constant noSession.
extern std::shared_ptr<Session> g_noSession_335a1c0;

// Destroys an operation and frees it. A merged header declares it for a stand-in class; MakeUnique needs a deleter that
// takes the object's own type.
void DeleteOperation_1422b50(Composite1470920* a_operation);  // callee at 0x1422b50

bnet::AsyncOperationProxy Function1422f40(Service_12e8b90* a_service, const VoidCallback& a_callback);                       // compared: 0x1422f40
bnet::AsyncOperationProxy Function1423130(Service_12e8b90* a_service, std::int32_t a_type, const VoidCallback& a_callback);  // compared: 0x1423130
