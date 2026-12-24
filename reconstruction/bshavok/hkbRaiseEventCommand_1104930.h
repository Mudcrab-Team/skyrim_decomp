// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRaiseEventCommand, hkbSetWordVariableCommand: EXE_RTTI STANDIN; only what these functions need is declared
// hkbDebugCommand, Unk00, memSizeAndFlags, referenceCount, hkbCommandQueue, Add, hkbWorldCommands, RaiseEvent, SetWord, SetQuad, SetGlobalQuad, unk00, queue, character, isGlobal, eventId, quad, variable, word, type: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkbRaiseEventCommand (hkReferencedObject); hkbSetWordVariableCommand (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

class hkbDebugCommand
{
public:
    hkbDebugCommand() : memSizeAndFlags(0xFFFF), referenceCount(1) {}
    virtual void Unk00();
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
class hkbCommandQueue
{
public:
    void Add(const hkbDebugCommand& a_command);  // callee at 0x1123fe0
};
class hkbWorldCommands
{
public:
    void RaiseEvent(const std::int32_t& a_eventId);
    void SetWord(void* a_character, std::int32_t a_variable, const std::int32_t& a_value, std::uint8_t a_type);
    void SetQuad(void* a_character, std::int32_t a_variable, const __m128& a_value, std::uint8_t a_type);
    void SetGlobalQuad(std::int32_t a_variable, const __m128& a_value, std::uint8_t a_type);
    std::uint8_t    unk00[0x10];  // 00
    hkbCommandQueue queue;        // 10
};
class hkbRaiseEventCommand : public hkbDebugCommand
{
public:
    hkbRaiseEventCommand(void* a_character, bool a_isGlobal, std::int32_t a_eventId) 
    {
        character = a_character;
        eventId = a_eventId;
        isGlobal = a_isGlobal;
    }
    void Unk00() override;
    void*        character;  // 10
    bool         isGlobal;   // 18
    std::int32_t eventId;    // 1C
};
class hkbSetWordVariableCommand : public hkbDebugCommand
{
public:
    hkbSetWordVariableCommand() {}
    void Unk00() override;
    __m128       quad;       // 10
    void*        character;  // 20
    std::int32_t variable;   // 28
    std::int32_t word;       // 2C
    std::uint8_t type;       // 30
    bool         isGlobal;   // 31
};
