// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the merged units bsscript/VirtualMachine_14b0e40.h, bsscript/CodeTasklet_14d16e0.h, bsscript/BSTHashMap_14ca280.cpp, bscore/BSTScatterTable.h, bscore/BSTScatterTableKernel_12b7770.h and unmapped/support/Table14c9f60.cpp, labelled there; the CrashLogger PDB names; the pinned image listing).
// Code origin: SetWaitingForLatent adapted from the cited sibling body, corrected to the pinned image listing; the body of Lookup follows the merged units named above
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14273e140.cpp:724
// SetWaitingForLatent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UnlockForRunning: CRASHLOGGER_PDB(59818@2026.10.24); a method of Object there, which the merged class does not declare
// VirtualMachine_14b9ee0: GUESS(low) STANDIN; the merged VirtualMachine with the method it does not declare
// a_object, a_stackID, kText_1b2a910, kText_1b2a970, kText_1b2a9d0: GUESS(low)
// hash, found, entry: GUESS(low); locals of Lookup
// lock, stack, waitingStack, context, error, text, previous, object: GUESS(low); locals of SetWaitingForLatent
// a_stack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// State, kRunning, kWaitingOnLatentFunction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of Stack there, which the merged Stack does not declare
// BSTHashMap, Lookup, BSTScatterTable, SetAtImpl, Entry, NoOpPreviousValueFunctor, a_key, a_value, BSTSmartPointer, BSScript, Internal, VirtualMachine, VMStackID, Stack, Object, GetCRC32, WriteTrace, PostError, FormatString, runningStacksLock, allRunningStacks, waitingLatentReturns, errorLogger: from the included headers, labelled there
#pragma once

#include "bsscript/VirtualMachine_14b0e40.h"
#include "bsscript/CodeTasklet_14d16e0.h"

extern const char kText_1b2a910[];  // text at 0x1b2a910
extern const char kText_1b2a970[];  // text at 0x1b2a970
extern const char kText_1b2a9d0[];  // text at 0x1b2a9d0

// Copies out the stack with a number; returns whether it was there.
template <>
// noinline: own body at 0x14c9f60, compared by the merged unit unmapped/support/Table14c9f60.cpp; the image calls it out of line from SetWaitingForLatent
inline __declspec(noinline) bool BSTHashMap<VMStackID, BSTSmartPointer<BSScript::Stack>>::Lookup(const VMStackID& a_key, BSTSmartPointer<BSScript::Stack>& a_value) const
{
    std::uint32_t hash;
    GetCRC32(hash, a_key);
    bool found = false;
    if (_entries) {
        const Entry* entry = &_entries[hash & (_capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != _sentinel);
        }
    }
    return found;
}

namespace BSScript
{
    // What a stack is doing; the states used here.
    enum State : std::uint32_t
    {
        kRunning = 0,
        kWaitingOnLatentFunction = 3
    };

    // Lets other stacks use a script object again.
    void UnlockForRunning(Object* a_object, const Stack* a_stack);  // callee at 0x148f380, declared only

    namespace Internal
    {
        // The script machine; the merged class lacks this method.
        class VirtualMachine_14b9ee0 : public VirtualMachine
        {
        public:
            void SetWaitingForLatent(VMStackID a_stackID);  // compared: 0x14b9ee0
        };
    }
}
