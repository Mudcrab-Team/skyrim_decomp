// Source exposure: mixed (CommonLibSSE-NG names and declarations; base classes and sizes from the image's run-time type information and the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the class and its three slots are declared as in the community headers
// BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSSaveGameBuffer::GetActor, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, size, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::EnsureInit, g_memoryManager, g_memoryManagerState: CRASHLOGGER_PDB(59818@2026.10.24); names from the pinned image's memory helpers
// MemoryFree: GUESS(low) STANDIN
// SaveBlock16, ExpandBuffer, Block16, ProduceBlock16, SaveManager639f80, gSaveManager639f80: GUESS(low)
// SaveForm, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); the parameters are from the calls in the combat behaviors' saves
// SaveValue: GUESS(low)
// SaveData: GUESS(low); a non-virtual write taking one pointer, as the combat behaviors' saves call it
#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>

#include "../../unmapped/wrappers/BSInlineHost855420.h"

class Actor;
class TESForm;
class TESObjectREFR;

// Lives in bssystem/Win32FileType_61c130.cpp. The target's symbol at 0x614100 is the one-argument
// ?LogLoadGameError@@YAXPEBD@Z (the unit's symbols.json lists it there), so this unit declares
// that overload instead of carrying a prototype inside its .cpp.
void LogLoadGameError(const char* a_message);
// Sixteen-byte value handed to the save buffer as one block.
struct Block16
{
    float words[4];
};
static_assert(sizeof(Block16) == 0x10, "Block16 size");

// Producer of the block value; the target calls it with only the destination.
extern void ProduceBlock16(Block16* a_block);

// Save manager singleton read for its payload-suppression flag.
struct SaveManager639f80
{
    std::uint8_t unk00[0x120];
    bool skipPayload;
};
static_assert(offsetof(SaveManager639f80, skipPayload) == 0x120, "skipPayload offset");

extern SaveManager639f80* gSaveManager639f80;

// Memory manager that owns the save buffer's storage.
class MemoryManager
{
public:
    // 0x140cde810 MemoryManager::EnsureInit
    void EnsureInit(std::uint32_t* a_state);
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;


// Releases storage owned by the memory manager.
extern void MemoryFree(MemoryManager* a_manager, void* a_memory, std::uint32_t a_alignment);

// Element storage of the global map iterated by Function5e9cd0: the array lives inline when the
// discriminator is negative, otherwise at the pointer stored beside it.
struct SaveEntryArray
{
    std::int32_t discriminator;  // 00
    void* storage;               // 08

    void* At(std::uint32_t a_index) const
    {
        void** items = discriminator < 0 ? const_cast<void**>(&storage)
                                         : static_cast<void**>(storage);
        return items[a_index];
    }
};

// Global map iterated by Function5e9cd0.
struct SaveEntryMap
{
    std::uint8_t unk00[0x10];
    SaveEntryArray entries;  // 10
    std::uint8_t unk18[0x8];
    std::uint32_t count;  // 28
};
extern SaveEntryMap* gSaveEntryMap;
extern void* gSaveFirstRecord;

class BGSSaveGameBuffer;

// Singleton whose field is saved last by Function5e9cd0.
struct SaveTailSingleton
{
    std::uint8_t unk00[0x70];
    void* tail;  // 70
    void Save(BGSSaveGameBuffer* a_buffer);
};
SaveTailSingleton* GetSaveTailSingleton();

// Indexed map walked by sub_1405A06B0.
struct SaveMap;
struct SaveElement
{
    std::uint8_t unk00[0x10];
    void* field10;  // 10
    void Save(BGSSaveGameBuffer* a_buffer);  // 0x148740
};
struct SaveMap
{
    std::uint8_t unk00[0x58];
    SaveElement** array;  // 58
    std::uint8_t unk60[0x8];
    std::uint32_t count;  // 68

    SaveElement* At(std::uint32_t a_index) const
    {
        return a_index < count ? array[a_index] : nullptr;
    }
};

// Record walked by sub_1405A06B0.
struct SaveList
{
    SaveMap* map;         // 00
    std::uint8_t field8[4];  // 08
};

// Value holder reached through SaveSource::field48.
struct SourceValue
{
    std::uint8_t unk00[0xC0];
    std::uint32_t fieldC0;  // C0
};
struct SourceInner
{
    std::uint8_t unk00[0x10];
    SourceValue* value;  // 10
};

// Polymorphic source record saved by Function5bc0d0. Only the data fields and the vtable slot at
// 0x40 are reconstructed; the slots before it are unnamed standins.
class SaveSource
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void SaveTo(BGSSaveGameBuffer* a_buffer);  // 40

    std::uint8_t unkPad[0x38];
    void* field40;         // 40
    SourceInner* field48;  // 48
};

// 0x151c60: checks the two source pointers.
bool HasSomething(void* a_left, void* a_right);

// Global pointer array iterated by sub_1408EB9B0: element storage at 00, count at 10.
struct SaveArrayGlobal
{
    void** array;         // 00
    std::uint8_t unk08[0x8];
    std::uint32_t count;  // 10
};
extern SaveArrayGlobal gSaveArrayA;
extern SaveArrayGlobal gSaveArrayB;
extern SaveArrayGlobal gSaveArrayC;

// Element and record iterated by sub_1406926E0.
struct SaveRecordEntry
{
    std::uint32_t value;  // 00
    std::uint8_t flag;    // 04
};
struct SaveRecord
{
    SaveRecordEntry* entries;  // 00
    std::uint8_t unk08[0x8];
    std::uint32_t count;  // 10
};


// Thread-local scatter table of saved references, used by sub_1407A9300.
struct SaveIdTable;
extern thread_local SaveIdTable* tSaveIdTable;




// Ref-counted entry returned by the scatter-table lookup.
struct SaveIdEntry
{
    std::uint32_t id;        // 00
    std::uint32_t unk04;     // 04
    std::uint32_t refCount;  // 08
    std::uint32_t unk0c;     // 0c
    SaveIdEntry* next;      // 10
    SaveIdEntry* prev;      // 18
};
// 0x855450: looks one reference up; 0x855790: registers it.
SaveIdEntry* FindSaveId(SaveIdTable* a_table, const void* a_ref);
void RegisterSaveId(SaveIdTable* a_table, std::uint32_t a_id, void* a_ref);

// Polymorphic object whose reference is saved.
class SaveRefObject
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual std::uint32_t virt10();                     // 10
    virtual void virt18(BGSSaveGameBuffer* a_buffer);  // 18
};
class BGSSaveGameBuffer
{
public:
    virtual Actor* GetActor();  // compared: 0x63a2e0
    virtual TESForm* GetForm();  // compared: 0x63a2f0
    virtual TESObjectREFR* GetReference();  // compared: 0x63a300

    // 0x63a250 BGSSaveGameBuffer::dtor_deleting
    virtual ~BGSSaveGameBuffer();
    // 0x639f80 BGSSaveGameBuffer::SaveBlock16
    void SaveBlock16();
    // 0x63a070 BGSSaveGameBuffer::ExpandBuffer
    void ExpandBuffer(std::uint32_t a_size);
    // 0x5e9cd0 BGSSaveGameBuffer::Function5e9cd0
    void Function5e9cd0();
    // 0x639b00 saves a three-byte record.
    void SaveData3(void* a_data, std::uint32_t a_arg);
    // 0x639cd0 saves a variable-length value.
    void SaveVariable(std::uint32_t a_value);
    // 0x639f00 BGSSaveGameBuffer::SaveDataEndian
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);
    void SaveData(const void* a_data);
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }

    // 0x63ffa0 BGSSaveGameBuffer::sub_1405A06B0
    void sub_1405A06B0(SaveList* a_list);
    // 0x5bc0d0 BGSSaveGameBuffer::Function5bc0d0
    void Function5bc0d0(SaveSource* a_source);
    // 0x639c70 reserves one byte and returns its position.
    std::uint32_t BeginBlock();
    // 0x639de0 patches a variable-length value at a reserved position.
    void PatchVariable(std::uint32_t a_value, std::uint32_t a_position);
    // 0x738f60 BGSSaveGameBuffer::sub_1406926E0
    void sub_1406926E0(SaveRecord* a_record, std::uint32_t (*a_callback)(std::uint32_t));
    // 0x639b90 saves a length-prefixed string.
    void Function639b90(const char* a_string);
    // Saves a raw run of bytes at the current position.
    inline void SaveBytes(const void* a_data, std::uint32_t a_size)
    {
        const std::uint32_t position = bufferPosition;
        const std::uint32_t end = position + a_size;
        ExpandBuffer(end);
        if (!gSaveManager639f80->skipPayload)
        {
            std::memcpy(static_cast<std::uint8_t*>(buffer) + position, a_data, a_size);
        }
        if (end > bufferPosition)
        {
            bufferPosition = end;
        }
    }
    // 0x9a3a80 BGSSaveGameBuffer::sub_1408EB9B0
    void sub_1408EB9B0();
    // 0x854fa0 BGSSaveGameBuffer::sub_1407A9300
    void sub_1407A9300(SaveRefObject* a_ref);
    // Saves one global pointer array: its count, then every element.
    inline void SaveArray(SaveArrayGlobal& a_array)
    {
        std::uint32_t count = a_array.count;
        SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i)
        {
            SaveData3(a_array.array[i], 0);
        }
    }

    void* buffer;                  // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
static_assert(offsetof(BGSSaveGameBuffer, buffer) == 0x8, "buffer offset");
static_assert(offsetof(BGSSaveGameBuffer, size) == 0x10, "size offset");
static_assert(offsetof(BGSSaveGameBuffer, bufferPosition) == 0x14, "bufferPosition offset");
