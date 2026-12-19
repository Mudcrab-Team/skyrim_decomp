// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfdc660 MessageHandler::ctor
// CI hash: 0xfdc660 ??0MessageHandler@@QEAA@_N@Z
// Adapted bodies: none
#include "MessageHandler_fdc660.h"

MessageHandler::MessageHandler(bool a_flag)
    : MessageHandlerBase()
    , queue()
    , flag(a_flag)
{
    g_messageHandler = this;
}
