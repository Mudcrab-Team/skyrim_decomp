// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original implementations based on the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf54a0 GFxValue::ObjectInterface::GetArraySize
// 0xcf71c0 GArrayPaged::Resize
// 0xcf6890 GFxValue::ObjectInterface::Functioncf6890
// 0xcf6930 GFxValue::ObjectInterface::Functioncf6930
// 0xcf6b00 SegmentedArray::Functioncf6b00
// 0xcf8450 GFxValue::ObjectInterface::Functioncf8450
// Adapted bodies: none
#include "ObjectInterface.h"

#include <cstdint>

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Free(void* a_ptr);  // 60
};

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

void Function140cf3250(void* a_ptr);
void Function140d0a7e0(void* a_ptr);
void Function140cf6c80(void* a_ptr);
void Function140d30920(void* a_ptr);
void* Function140d14790(void* a_self);
void Function140cf6e60(void* a_ptr);
void Function140cf3700(void* a_this, void* a_arg2, void* a_arg3, void* a_arg4);
void Function140d6cbb0(void* a_ptr);
void* Function140d37030(void* a_data, void* a_movieRoot);
bool Function140cf8350(GFxValue::ObjectInterface* a_this, void* a_data, const char* a_name, void* a_value, bool a_flag);

std::uint32_t GFxValue::ObjectInterface::GetArraySize(void* a_data) const
{
    // An array value's data is the object interface of the array object.
    GASArrayObject* array = static_cast<GASArrayObject*>(static_cast<GASObjectInterface*>(a_data));
    return array->unk78;
}

void GArrayPaged::Resize(std::size_t a_newSize)
{
    if (a_newSize > size) {
        std::size_t neededPages = (a_newSize + 0x3FF) >> 10;
        std::size_t i = numPages;
        while (i < neededPages) {
            if (i >= pageCapacity) {
                if (pages) {
                    pages = static_cast<void**>(gGlobalHeap->Realloc(pages, (pageCapacity + 5) * sizeof(void*)));
                } else {
                    pages = static_cast<void**>(gGlobalHeap->AllocAutoHeap(this, 5 * sizeof(void*), GAllocInfo{ 2 }));
                }
                pageCapacity += 5;
            }
            pages[i] = gGlobalHeap->AllocAutoHeap(this, 0x2000, GAllocInfo{ 2 });
            ++i;
            ++numPages;
        }
        size = a_newSize;
    } else if (a_newSize < size) {
        size = a_newSize;
    }
}

// RVA 0xcf6b00, 116 bytes, SegmentedArray::Functioncf6b00.
// Code origin: original reconstruction from the pinned image listing
bool SegmentedArray::Functioncf6b00(void* a_value)
{
    std::uint64_t segment = count >> 10;
    if (segment >= capacity) {
        if (!EnsureSegment(segment)) {
            return false;
        }
    }
    std::uint32_t offset = static_cast<std::uint32_t>(count) & 0x3FFu;
    void** slot = reinterpret_cast<void**>(segments[segment]) + offset;
    if (slot == nullptr) {
        return false;
    }
    *slot = *static_cast<void**>(a_value);
    ++count;
    return true;
}

// RVA 0xcf8450, 189 bytes, GFxValue::ObjectInterface::Functioncf8450
// GFxValue::ObjectInterface::SetText: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing
bool GFxValue::ObjectInterface::Functioncf8450(void* a_data, const char* a_text, bool a_isHtml)
{
    void* obj = Function140d37030(a_data, _movieRoot);
    if (obj == nullptr) {
        return false;
    }

    void** vtbl = *reinterpret_cast<void***>(obj);
    std::uint32_t type = reinterpret_cast<std::uint32_t (*)(void*)>(vtbl[0x160 / 8])(obj);
    if (type != 4) {
        struct Value
        {
            void* ptr;
            std::uint32_t type;
            std::uint32_t pad;
            const char* text;
        };
        Value v;
        v.ptr = nullptr;
        v.type = 4;
        v.text = a_text;

        const char* name = a_isHtml ? "htmlText" : "text";

        return Function140cf8350(this, a_data, name, &v, true);
    }

    std::uint32_t html = static_cast<std::uint8_t>(a_isHtml);
    void** vtbl2 = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, const char*, std::uint32_t)>(vtbl2[0x2E8 / 8])(obj, a_text, html);

    void** vtbl2 = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, const char*, bool)>(vtbl2[0x2E8 / 8])(obj, a_text, a_isHtml);
    return true;
}

// RVA 0xcf6890, 155 bytes, GFxValue::ObjectInterface::Functioncf6890
// GFxValue::ObjectInterface::ObjectRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing
void GFxValue::ObjectInterface::Functioncf6890(void* a_val, void* a_data)
{
    std::uint32_t type = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(a_val) + 8) & 0x8Fu;
    if (type != 4) {
        if (type != 5) {
            if (type <= 5) {
                return;
            }
            if (type > 7) {
                if (type != 8) {
                    return;
                }
                std::int32_t* refCount = static_cast<std::int32_t*>(a_data);
                --*refCount;
                if (*refCount > 0) {
                    return;
                }
                Function140d30920(a_data);
                GMemory::pGlobalHeap->Free(a_data);
                return;
            }
            void* obj = Function140d14790(a_data);
            std::uint32_t refCount = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(obj) + 0x10);
            if ((refCount & 0x3FFFFFFu) == 0) {
                return;
            }
            *reinterpret_cast<std::uint32_t*>(static_cast<char*>(obj) + 0x10) = refCount - 1;
            Function140cf6c80(obj);
            return;
        }
        goto case5;
    }
    goto case4;
case4:
    Function140cf3250(static_cast<char*>(a_data) - 0x18);
    return;
case5:
    {
        std::int32_t* refCount = reinterpret_cast<std::int32_t*>(static_cast<char*>(a_data) + 0x10);
        *refCount = *refCount + (-1);
        if (*refCount != 0) {
            return;
        }
        Function140d0a7e0(a_data);
    }
}


// RVA 0xcf6930, 155 bytes, GFxValue::ObjectInterface::Functioncf6930
// Code origin: original reconstruction from the pinned image listing
bool GFxValue::ObjectInterface::Functioncf6930(void* a_ptr, void* a_other)
{
    std::uintptr_t zero = 0;
    char* obj = a_ptr ? (static_cast<char*>(a_ptr) - 0x20) : reinterpret_cast<char*>(zero);
    void* self = this;
    void* other = a_other;

    void** vptr = *reinterpret_cast<void***>(self);
    void* target = vptr[11];
    void** targetVt = *reinterpret_cast<void***>(target);
    using Fn = void* (*)(void*);
    void* result = reinterpret_cast<Fn>(targetVt[28])(target);

    std::int32_t count = *reinterpret_cast<std::int32_t*>(obj + 0x78);
    if (count <= 0) {
        if (other) {
            std::uint32_t flags = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(other) + 8);
            unsigned char bit = static_cast<unsigned char>(flags >> 6);
            if (bit & 1) {
                Function140cf6e60(other);
            }
            *reinterpret_cast<std::uint32_t*>(static_cast<char*>(other) + 8) = static_cast<std::uint32_t>(zero);
        }
        return false;
    }

    if (other) {
        void** arr = *reinterpret_cast<void***>(obj + 0x70);
        Function140cf3700(*reinterpret_cast<void**>(self), result, arr[count - 1], other);
    }
    Function140d6cbb0(obj);
    return true;
}
