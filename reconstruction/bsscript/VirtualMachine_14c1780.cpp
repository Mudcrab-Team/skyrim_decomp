// Source exposure: mixed (names and declarations from the sibling decompilation; bsscript/VirtualMachine_14b0e40.h and bscore/BSStorage.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, with main's classes and the places of the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c1780 BSScript::Internal::VirtualMachine::SaveFunctionMessages
// CI hash: 0x14c1780 ?SaveFunctionMessages@VirtualMachine@Internal@BSScript@@QEAA_NAEAVBSStorage@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_o2.cpp:9
// Adapted bodies: VirtualMachine::SaveFunctionMessages, from src/f4staging/f4blk_142740000_9_o2.cpp (0x142749700) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// WriteFunctor_14c1780, pStorage, pInterface, bSuccess, functor: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from the file named above, the address added here
// Function14c39f0, Function14c37e0, kText_1b2b500, a_queue, a_functor: GUESS(low); names chosen here
// BSScript, VirtualMachine, IVMSaveLoadInterface, BSStorage, funcMsgQueue, overflowFuncMsgs, uiWaitingFunctionMessages: from the included headers, labelled there
// Internal, a_storage: GUESS(low); names chosen here
#include "bscore/BSStorage.h"
#include "bsscript/VirtualMachine_14b0e40.h"

extern const char kText_1b2b500[];  // text at 0x1b2b500

namespace BSScript
{
    namespace Internal
    {
        // What the two message queues get to write themselves with.
        struct WriteFunctor_14c1780
        {
            BSStorage* pStorage;                 // 00
            IVMSaveLoadInterface* pInterface;    // 08
            bool bSuccess;                       // 10, cleared when a write fails
        };
        static_assert(sizeof(WriteFunctor_14c1780) == 0x18, "WriteFunctor_14c1780 size");

        void Function14c39f0(BSTCommonLLMessageQueue<FunctionMessage>* a_queue, WriteFunctor_14c1780* a_functor);  // callee at 0x14c39f0, declared only
        void Function14c37e0(BSTArray<FunctionMessage>* a_queue, WriteFunctor_14c1780* a_functor);                 // callee at 0x14c37e0, declared only

        // Writes the number of waiting function messages, then the two message queues; returns false after a failed write and reports a failure of the queues.
        bool VirtualMachine::SaveFunctionMessages(BSStorage& a_storage)
        {
            bool bSuccess = a_storage.WriteValue(uiWaitingFunctionMessages) == BSStorageDefs::ErrorCode::kNone;
            if (bSuccess) {
                WriteFunctor_14c1780 functor = { &a_storage, this, true };
                Function14c39f0(&funcMsgQueue, &functor);
                Function14c37e0(&overflowFuncMsgs, &functor);
                bSuccess = functor.bSuccess;
                if (!bSuccess) {
                    FormatAndPostMessage(kText_1b2b500, Severity::kError);
                }
            }
            return bSuccess;
        }
    }
}
