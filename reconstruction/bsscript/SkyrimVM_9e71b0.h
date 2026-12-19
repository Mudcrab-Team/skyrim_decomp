// Source exposure: mixed (pinned image listing; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SkyrimVM::LOSEventSaveFunctor::operator(), LOSEventData, BSTSmartPointer, BSStorage, IHandleReaderWriter, ForEachResult: SYMBOLS(tesv-2013-map)
// Field names, WriteFormID, WriteByte and WriteHandle: GUESS(low)
#pragma once

#include <cstdint>

class BSStorage
{
public:
    bool WriteFormID(std::uint32_t a_id);
    int WriteByte(std::uint8_t a_value);
};

namespace BSScript
{
class IHandleReaderWriter
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool WriteHandle(BSStorage* a_storage, std::uint64_t a_handle) const;
};
}

struct LOSEventData
{
    char unk00[8];                    // 00
    std::uint64_t handle;             // 08
    std::uint32_t sourceID;           // 10
    std::uint32_t targetID;           // 14
    std::uint8_t flags;               // 18
    char unk19[3];                    // 19
    std::uint8_t state;               // 1C
};

template <class T>
struct BSTSmartPointer
{
    T* pointer;

    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }
};

namespace BSContainer
{
enum class ForEachResult : std::uint32_t { Stop, Continue };
}

class SkyrimVM
{
public:
    class LOSEventSaveFunctor;
};

class SkyrimVM::LOSEventSaveFunctor
{
public:
    BSContainer::ForEachResult operator()(const BSTSmartPointer<LOSEventData>& a_registration);

    bool ok;                                  // 00
    BSStorage* storage;     // 08
    const BSScript::IHandleReaderWriter* handleWriter;       // 10
};
