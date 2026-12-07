// Source exposure: mixed (pinned image listing and CrashLogger PDB names; 2013 map names).
// Code origin: original reconstruction using the pinned image and labelled names.
// SkyrimVM, logger, objectBindPolicy, handlePolicy, saveLoadInterface, SaveFileHandleReaderWriter: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorage, BSStorage::ErrorCode, BSStorage::Read, BSStorage::EndianSwap: SYMBOLS(tesv-2013-map)
// BSTSetBase::AddElement, SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(tesv-2013-map)
// LoadSavedState, stream and policy projections, registration storage and load helpers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSStorageWord.h"

class SaveStream
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    enum class ErrorCode { Success };

    virtual ErrorCode Read(std::size_t count, unsigned char* destination) const;

    template <class T>
    ErrorCode Read(T& value) const
    {
        T stored;
        const auto status = Read(sizeof(stored), reinterpret_cast<unsigned char*>(&stored));
        if (status == ErrorCode::Success) {
            value = stored;
            if (swapByteOrder) {
                EndianSwap(value);
            }
        }
        return status;
    }

protected:
    template <class T>
    void EndianSwap(T& value) const
    {
        BSStorageWord::SwapBytes(value);
    }

private:

    std::uint32_t unknown08;  // 08
    bool swapByteOrder;       // 0C
};

namespace SkyrimScript
{
    class HandleReaderWriter
    {
    public:
        virtual ~HandleReaderWriter();
        virtual void Slot01();
        virtual void Slot02();
        virtual bool ReadHandle(SaveStream& stream, std::uint64_t& handle);
    };

    // HandleReaderWriter: GUESS(low)
    class SaveFileHandleReaderWriter : public HandleReaderWriter
    {
    public:
        ~SaveFileHandleReaderWriter() override = default;
        bool ReadHandle(SaveStream& stream, std::uint64_t& handle) override;
    };
}

class SaveLoadInterface
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool Load(SaveStream& stream, SkyrimScript::SaveFileHandleReaderWriter& handles,
        bool& hasScriptState, bool& invalidSave);
};

class ScriptLogger
{
public:
    void Log(const char* message, std::uint32_t severity);
};

class ObjectBindPolicy
{
public:
    void Clear();
};

class HandlePolicy
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual std::uint64_t EmptyHandle();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void RetainHandle(std::uint64_t handle);
};

struct BSSpinLock
{
    std::uint32_t owner;  // 00
    long depth;           // 04

    void Lock(std::uint32_t pauseAttempts) noexcept;
};

class HandleSet
{
public:
    bool AddElement(const std::uint64_t& handle)
    {
        NoOpPreviousValueFunctor previous;
        return SetAtImpl(handle, handle, previous);
    }

private:
    struct NoOpPreviousValueFunctor {};
    bool SetAtImpl(const std::uint64_t& key, const std::uint64_t& value,
        NoOpPreviousValueFunctor& previous);
};

class SkyrimVM
{
public:
    bool LoadSavedState(SaveStream& stream, bool* rejected);

private:
    template <BSSpinLock SkyrimVM::* Lock, HandleSet SkyrimVM::* Section>
    bool ReadHandleSet(SaveStream& stream, SkyrimScript::SaveFileHandleReaderWriter& handles);

    bool ReadWaitCalls(SkyrimScript::SaveFileHandleReaderWriter& handles, SaveStream& stream);
    bool ReadUpdateEvents(SaveStream& stream, bool& hasScriptState);
    bool ReadRegistrationState(SkyrimScript::SaveFileHandleReaderWriter& handles, SaveStream& stream);
    bool ReadVersionFiveState(SkyrimScript::SaveFileHandleReaderWriter& handles, SaveStream& stream);
    bool ReadCallQueue(SaveStream& stream, std::uint16_t version, void* queue);

    std::uint8_t unk000[0x218];
    SaveLoadInterface* saveLoadInterface;       // 0218
    std::uint8_t unk220[0x68];
    ScriptLogger logger;                       // 0288
    std::uint8_t unk289[0xAF];
    HandlePolicy handlePolicy;                 // 0338
    std::uint8_t unk340[0x68];
    ObjectBindPolicy objectBindPolicy;         // 03A8
    std::uint8_t unk3A9[0x3BB];
    BSSpinLock firstRegistrationLock;          // 0764
    std::uint8_t unk76C[0xC];
    HandleSet firstRegistrations;              // 0778
    std::uint8_t unk779[0x27];
    BSSpinLock secondRegistrationLock;         // 07A0
    std::uint8_t unk7A8[0x8];
    HandleSet secondRegistrations;             // 07B0
    std::uint8_t unk7B1[0x8127];
    BSSpinLock firstQueueLock;                 // 88D8
    void* firstReadQueue;                      // 88E0
    void* firstWriteQueue;                     // 88E8
    BSSpinLock secondQueueLock;                // 88F0
    void* secondReadQueue;                     // 88F8
    void* secondWriteQueue;                    // 8900
};
