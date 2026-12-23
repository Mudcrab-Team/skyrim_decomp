// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the merged unit Console_909ad0).
// Code origin: original reconstruction from the pinned image listing; the string and processor classes follow the merged unit Console_909ad0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SleepWaitMenu, FavoritesMenu, MessageBoxMenu: EXE_RTTI; partial views with only what the functions here use, their own members are left out
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MethodName, MethodName::descriptor, MethodName::kHeapTypeBits, MethodName::DataDesc, capacity, refCount, Release: GUESS(low); Scaleform's string by its layout
// g_okName1b5a298, g_cancelName1b544bc, g_playSoundName184ce08, g_fadeDoneName1974a38, g_itemSelectName196f4c0: GUESS(low) STANDIN; named after the texts
// a_text, a_params, a_methodName, a_method, a_processor, Callback: GUESS(low)
// SleepWaitMenu::OnOK, SleepWaitMenu::Function975370, FavoritesMenu::FadeDone, FavoritesMenu::OnSetEquipHand, MessageBoxMenu::PlayMenuSound: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include "IMenu.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared Scaleform string.
class MethodName
{
public:
    // The low two bits of the descriptor word carry the heap kind.
    static constexpr std::uintptr_t kHeapTypeBits = 0x3;

    struct DataDesc
    {
        // The last string to let go frees the descriptor.
        void Release()
        {
            // Descriptors are shared between threads, so the count drops atomically.
            if (_InterlockedDecrement(&refCount) == 0) {
                GMemory::pGlobalHeap->Free(this);
            }
        }

        std::size_t capacity;    // 00
        // volatile: changed only through the interlocked intrinsics
        volatile long refCount;  // 08
    };

    MethodName(const char* a_text);  // callee at 0xcfc860
    ~MethodName() { reinterpret_cast<DataDesc*>(descriptor & ~kHeapTypeBits)->Release(); }

    std::uintptr_t descriptor;  // 00
};

class FxDelegateArgs;

// Collects the functions a menu's movie may call, each under the name the movie uses.
class CallbackProcessor
{
public:
    using Callback = void (*)(const FxDelegateArgs& a_params);

    virtual ~CallbackProcessor();                                                 // 00
    virtual void Process(const MethodName& a_methodName, Callback a_method) = 0;  // 01
};

// The names the movies use.
extern const char g_okName1b5a298[];          // data at 0x1b5a298
extern const char g_cancelName1b544bc[];      // data at 0x1b544bc
extern const char g_playSoundName184ce08[];   // data at 0x184ce08
extern const char g_fadeDoneName1974a38[];    // data at 0x1974a38
extern const char g_itemSelectName196f4c0[];  // data at 0x196f4c0

class MessageBoxMenu : public IMenu
{
public:
    static void PlayMenuSound(const FxDelegateArgs& a_params);  // callee at 0x991e00
};

class SleepWaitMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x975190

    static void OnOK(const FxDelegateArgs& a_params);            // callee at 0x9752a0
    static void Function975370(const FxDelegateArgs& a_params);  // callee at 0x975370
};

class FavoritesMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x92cb20

    static void FadeDone(const FxDelegateArgs& a_params);        // callee at 0x92cc30
    static void OnSetEquipHand(const FxDelegateArgs& a_params);  // callee at 0x92ccd0
};
