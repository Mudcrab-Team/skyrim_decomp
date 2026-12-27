// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/BSStorage.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, with main's BSStorage and the places of the pinned image listing.
// VirtualMachine_14c1780::Function14c1780, VirtualMachine_14c1780: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names chosen here, body adapted from the file named in the .cpp
// WriteFunctor_14c1780, saveLoadInterface, kFuncMsgQueue, kOverflowFuncMsgArray, uiWaitingFunctionMessages, pStorage, pInterface, bSuccess, akStorage, kwriteFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the address at the end of a class name is added here
// Function14c39f0, Function14c37e0, kText_1b2b500, unkNN, Unk_00 to Unk_03, a_queue, a_functor, a_text, a_severity: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../bscore/BSStorage.h"

// What the two message queues get to write themselves with.
struct WriteFunctor_14c1780
{
    BSStorage* pStorage;    // 00
    void*      pInterface;  // 08
    bool       bSuccess;    // 10, cleared when a write fails
};
static_assert(sizeof(WriteFunctor_14c1780) == 0x18, "WriteFunctor_14c1780 size");

extern const char kText_1b2b500[];  // text at 0x1b2b500

void Function14c39f0(void* a_queue, WriteFunctor_14c1780* a_functor);  // callee at 0x14c39f0, declared only
void Function14c37e0(void* a_queue, WriteFunctor_14c1780* a_functor);  // callee at 0x14c37e0, declared only

// What the code uses of the class; the other members only keep the places.
class VirtualMachine_14c1780
{
public:
    virtual void Unk_00();                                    // 00
    virtual void Unk_01();                                    // 01
    virtual void Unk_02();                                    // 02
    virtual void Unk_03(const char* a_text, int a_severity);  // 03, guess: reports an error

    // Writes the number of waiting function messages and the two message queues to the storage.
    bool Function14c1780(BSStorage& akStorage);

    std::uint64_t unk08[2];                   // 08
    std::uint8_t  saveLoadInterface;          // 18, only its address is used
    std::uint8_t  unk19[0x8220 - 0x19];       // 19
    std::uint8_t  kFuncMsgQueue;              // 8220, only its address is used
    std::uint8_t  unk8221[0x27];              // 8221
    std::uint8_t  kOverflowFuncMsgArray;      // 8248, only its address is used
    std::uint8_t  unk8249[0x2F];              // 8249
    std::uint32_t uiWaitingFunctionMessages;  // 8278
};
