// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB layout).
// Code origin: original declarations from the pinned image listing; the slot and member names follow the cited community sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGameSound_cd5af0: STANDIN EXE_RTTI
// BSISoundOutputModel, durationMilliseconds, listenerDistance, outputModel, soundType, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00..Unk_17: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundCallback_cd5af0, HasFlag_cd5af0, HasFirstOutput, HasSecondOutput, FinishSound, Slot_00..Slot_04, unk08, unk54, unk58, unk64, unk74, unk78, unk7C, unk84, callback, unk98, callbackArgument, unkA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();  // 00
    virtual bool Slot_01() const;    // 01
    virtual bool Slot_02() const;    // 02
    virtual bool Slot_03() const;    // 03
    virtual bool Slot_04() const;    // 04
};

typedef void (*SoundCallback_cd5af0)(void* a_argument, std::uint32_t a_duration);

inline bool HasFlag_cd5af0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The merged BSGameSound view keeps the two compared distances and the callback as plain integers.
class BSGameSound_cd5af0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual bool Unk_0E();  // 0E; compared: 0xcd5af0
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17

    // An output model, when there is one, decides instead of the sound type.
    bool HasFirstOutput() const
    {
        bool result = (soundType & 1) != 0;
        if (outputModel) {
            result = outputModel->Slot_04() && outputModel->Slot_01();
        }
        return result;
    }

    bool HasSecondOutput() const
    {
        bool result = HasFlag_cd5af0(soundType, 2);
        if (outputModel) {
            result = outputModel->Slot_04() && outputModel->Slot_02();
        }
        return result;
    }

    // Report the end to the stored callback once, then run the virtual cleanup.
    void FinishSound()
    {
        if (callback) {
            callback(callbackArgument, durationMilliseconds);
            callbackArgument = nullptr;
            callback = nullptr;
        }
        Unk_15();
    }

    std::uint8_t unk08[0x48];            // 08
    std::uint32_t soundType;             // 50
    std::uint32_t unk54;                 // 54
    std::uint32_t unk58;                 // 58
    std::uint32_t flags;                 // 5C
    std::uint32_t durationMilliseconds;  // 60
    std::uint8_t unk64[0x10];            // 64
    float unk74;                         // 74
    float unk78;                         // 78
    std::uint32_t unk7C;                 // 7C
    float listenerDistance;              // 80
    std::uint8_t unk84[0xC];             // 84
    SoundCallback_cd5af0 callback;       // 90
    std::uint64_t unk98;                 // 98
    void* callbackArgument;              // A0
    std::uint8_t unkA8[0x10];            // A8
    BSISoundOutputModel* outputModel;    // B8
};
static_assert(offsetof(BSGameSound_cd5af0, soundType) == 0x50, "soundType offset");
static_assert(offsetof(BSGameSound_cd5af0, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSGameSound_cd5af0, unk74) == 0x74, "unk74 offset");
static_assert(offsetof(BSGameSound_cd5af0, listenerDistance) == 0x80, "listenerDistance offset");
static_assert(offsetof(BSGameSound_cd5af0, callback) == 0x90, "callback offset");
static_assert(offsetof(BSGameSound_cd5af0, callbackArgument) == 0xA0, "callbackArgument offset");
static_assert(offsetof(BSGameSound_cd5af0, outputModel) == 0xB8, "outputModel offset");
