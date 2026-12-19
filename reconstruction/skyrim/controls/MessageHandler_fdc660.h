// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MessageHandler, MessageHandler::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageHandlerBase, MessageQueue, QueueBuffer, flag, g_messageHandler: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class MessageQueueBuffer
{
public:
    MessageQueueBuffer();   // external
    ~MessageQueueBuffer();  // external

    std::uint8_t data[0x08];  // 00
};

class MessageQueueBase
{
public:
    MessageQueueBase();   // external
    ~MessageQueueBase();  // external

    std::uint8_t pad00[0x10];  // 00
};

class MessageQueue : public MessageQueueBase
{
public:
    MessageQueue()
        : MessageQueueBase()
        , buffer()
    {
    }

    MessageQueueBuffer buffer;  // 10
};
static_assert(offsetof(MessageQueue, buffer) == 0x10, "buffer offset");
static_assert(sizeof(MessageQueue) == 0x18, "MessageQueue size");

class MessageHandlerBase
{
public:
    virtual ~MessageHandlerBase();
    MessageHandlerBase();  // external
};
static_assert(sizeof(MessageHandlerBase) == 0x08, "MessageHandlerBase size");

class MessageHandler;
extern MessageHandler* g_messageHandler;  // external

class MessageHandler : public MessageHandlerBase
{
public:
    explicit MessageHandler(bool flag);  // compared: 0xfdc660

    MessageQueue queue;  // 08
    bool flag;           // 20
};
static_assert(offsetof(MessageHandler, queue) == 0x08, "queue offset");
static_assert(offsetof(MessageHandler, flag) == 0x20, "flag offset");
