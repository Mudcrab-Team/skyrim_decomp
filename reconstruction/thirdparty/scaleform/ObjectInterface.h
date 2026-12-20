// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original implementations based on the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::GetArraySize, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASArrayObject, GASArrayObject::unk68, GASArrayObject::unk70, GASArrayObject::unk78: STANDIN GUESS(low)
// GAllocInfo, GMemoryHeap, gGlobalHeap, GArrayPaged: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "GASObject.h"

class GFxMovieRoot;

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        std::uint32_t GetArraySize(void* a_data) const;
        void Functioncf6890(void* a_val, void* a_data);
        bool Functioncf6930(void* a_ptr, void* a_other);
        // SetText: CRASHLOGGER_PDB(59818@2026.10.24)
        bool Functioncf8450(void* a_data, const char* a_text, bool a_isHtml);

        GFxMovieRoot* _movieRoot;  // 00
    };
    static_assert(sizeof(ObjectInterface) == 0x8, "GFxValue::ObjectInterface size");
};

// An ActionScript array object; the element count follows the object members.
class GASArrayObject : public GASObject
{
public:
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint32_t unk78;  // 78 - element count
};

struct GAllocInfo
{
    std::uint32_t statId;  // 00
};

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void* Realloc(void* a_oldPtr, std::size_t a_newSize);                              // 0B (0x58)
    virtual void Free(void* a_ptr);                                                            // 0C (0x60)
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_thisPtr, std::size_t a_size, const GAllocInfo& a_info);  // 0E (0x70)
};

extern GMemoryHeap* gGlobalHeap;

class GArrayPaged
{
public:
    void Resize(std::size_t a_newSize);

    std::size_t size;          // 00
    std::size_t numPages;      // 08
    std::size_t pageCapacity;  // 10
    void** pages;              // 18
};

// SegmentedArray, EnsureSegment, count, capacity, segments: GUESS(low); shape from the pinned image listing.
class SegmentedArray
{
public:
    bool Functioncf6b00(void* a_value); // compared: 0xcf6b00
    bool EnsureSegment(std::uint64_t a_index);

    std::uint64_t count;    // 00
    std::uint64_t capacity; // 08
    std::uint64_t unk10;    // 10
    void**        segments; // 18
};
