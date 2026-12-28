// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESObjectWEAP_289310.h, unmapped/support/ChunkReader_1462a0.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoScrapBuffer, ByteOrder, Swap, ChunkReader, FormIDStorage, Store, TESFile, TESForm, TESObjectWEAP and the members of the form classes: from the included headers, labelled there
// BSScrapArray, BSScrapArrayAllocator, Deallocate, _allocator, _data, _capacity, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bscore/BSScrapArray.h declares its own BSTArrayBase and BSTArray and cannot be included beside skyrim_shared/forms/TESForm_2636c0.h
// Function1e6900, Function1e6640: GUESS(low); callees named as in merged units
// LoadDescriptionChunk, LoadFullNameChunk, LoadModelChunk, LoadExtraModelChunk, LoadTextureSwapData, LoadTextureChunk, LoadMessageIconChunk, LoadDestructibleChunk: GUESS(low)
// CriticalFileData, SwapBytes, damage, prcntMult, flags, effect, SwapsBytes, OrderValue, NumberAt, ReadFloat, ReadNumber, LoadFormNumber: GUESS(low)
// kWeaponFileType, kWeaponDataVersion, kEditorIDTextLimit: GUESS(low); numbers of the image
// kScriptDataCode, kEditorIDCode, kObjectBoundCode, kFullNameCode, kDescriptionCode, kFormDataCode, kWeaponDataCode, kModelCode, kModelInfoCode, kModelDataCode, kModelSoundCode, kModelSwapCode: OBSERVED; record codes read from the compared listing
// kExtraModelCode, kExtraModelInfoCode, kIconCode, kMessageIconCode, kEnchantmentCode, kSecondEnchantmentCode, kEnchantmentAmountCode, kSecondEnchantmentAmountCode, kEquipTypeCode, kBlockImpactCode, kBlockMaterialCode, kDestructibleCode: OBSERVED; record codes read from the compared listing
// kSecondDestructibleCode, kKeywordCountCode, kCriticalDataCode, kEffectNumberCode, kPickupSoundCode, kPutdownSoundCode, kFirstPersonModelCode, kEmbeddedNodeCode, kImpactDataSetCode, kAttackSoundCode, kAttackSound2DCode, kAttackFailSoundCode: OBSERVED; record codes read from the compared listing
// kIdleSoundCode, kSoundLevelCode, kTemplateCode, kAttackLoopSoundCode, kUnequipSoundCode, kEquipSoundCode: OBSERVED; record codes read from the compared listing
// a_form, a_file, a_name, a_model, a_data, a_size, a_version, a_texture, a_icon, a_destructible, a_description, a_room, a_value, a_number, a_reader, a_bytes, T, number, read: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectWEAP_289310.h"
#include "unmapped/support/ChunkReader.h"

void Function1e6900(TESForm* a_form, TESFile* a_file);                                    // callee at 0x1e6900
void Function1e6640(TESForm* a_form, TESFile* a_file);                                    // callee at 0x1e6640
void LoadDescriptionChunk(TESDescription* a_description, TESFile* a_file);                // callee at 0x1e12f0
void LoadFullNameChunk(TESFullName* a_name, TESFile* a_file);                             // callee at 0x1e83d0
void LoadModelChunk(TESModel* a_model, TESFile* a_file);                                  // callee at 0x1eade0
void LoadExtraModelChunk(TESModel* a_model, TESFile* a_file);                             // callee at 0x1eaf00
void LoadTextureSwapData(TESModel* a_model, const void* a_data, std::uint32_t a_size, std::uint32_t a_version);  // callee at 0x1ecdc0
void LoadTextureChunk(TESTexture* a_texture, TESFile* a_file);                            // callee at 0x1f3100
void LoadMessageIconChunk(BGSMessageIcon* a_icon, TESFile* a_file);                       // callee at 0x1d9240
void LoadDestructibleChunk(BGSDestructibleObjectForm* a_destructible, TESFile* a_file);  // callee at 0x1d2790

// The form type that a weapon record has in a file.
constexpr std::uint8_t kWeaponFileType = 0x29;

// The first file version whose weapon data has the current layout.
constexpr std::uint16_t kWeaponDataVersion = 0x11;

// The most bytes read for an editor ID; the buffer itself has the size of the sub-record.
constexpr std::uint32_t kEditorIDTextLimit = 0x200;

// Record codes: the four bytes of a sub-record's name, read as one number.
constexpr std::int32_t kScriptDataCode = 0x44414D56;
constexpr std::int32_t kEditorIDCode = 0x44494445;
constexpr std::int32_t kObjectBoundCode = 0x444E424F;
constexpr std::int32_t kFullNameCode = 0x4C4C5546;
constexpr std::int32_t kDescriptionCode = 0x43534544;
constexpr std::int32_t kFormDataCode = 0x41544144;
constexpr std::int32_t kWeaponDataCode = 0x4D414E44;
constexpr std::int32_t kModelCode = 0x4C444F4D;
constexpr std::int32_t kModelInfoCode = 0x54444F4D;
constexpr std::int32_t kModelDataCode = 0x44444F4D;
constexpr std::int32_t kModelSoundCode = 0x44534F4D;
constexpr std::int32_t kModelSwapCode = 0x53444F4D;
constexpr std::int32_t kExtraModelCode = 0x33444F4D;
constexpr std::int32_t kExtraModelInfoCode = 0x54334F4D;
constexpr std::int32_t kIconCode = 0x4E4F4349;
constexpr std::int32_t kMessageIconCode = 0x4F43494D;
constexpr std::int32_t kEnchantmentCode = 0x4D544945;
constexpr std::int32_t kSecondEnchantmentCode = 0x4D414E45;
constexpr std::int32_t kEnchantmentAmountCode = 0x544D4145;
constexpr std::int32_t kSecondEnchantmentAmountCode = 0x4D414E41;
constexpr std::int32_t kEquipTypeCode = 0x50595445;
constexpr std::int32_t kBlockImpactCode = 0x53444942;
constexpr std::int32_t kBlockMaterialCode = 0x544D4142;
constexpr std::int32_t kDestructibleCode = 0x54534544;
constexpr std::int32_t kSecondDestructibleCode = 0x44545344;
constexpr std::int32_t kKeywordCountCode = 0x5A49534B;
constexpr std::int32_t kCriticalDataCode = 0x54445243;
constexpr std::int32_t kEffectNumberCode = 0x44534645;
constexpr std::int32_t kPickupSoundCode = 0x4D414E59;
constexpr std::int32_t kPutdownSoundCode = 0x4D414E5A;
constexpr std::int32_t kFirstPersonModelCode = 0x4D414E57;
constexpr std::int32_t kEmbeddedNodeCode = 0x4D414E4E;
constexpr std::int32_t kImpactDataSetCode = 0x4D414E49;
constexpr std::int32_t kAttackSoundCode = 0x4D414E53;
constexpr std::int32_t kAttackSound2DCode = 0x4D414E58;
constexpr std::int32_t kAttackFailSoundCode = 0x4D414E54;
constexpr std::int32_t kIdleSoundCode = 0x4D414E55;
constexpr std::int32_t kSoundLevelCode = 0x4D414E56;
constexpr std::int32_t kTemplateCode = 0x4D414E43;
constexpr std::int32_t kAttackLoopSoundCode = 0x374D414E;
constexpr std::int32_t kUnequipSoundCode = 0x384D414E;
constexpr std::int32_t kEquipSoundCode = 0x394D414E;

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap* _allocator;    // 00
    void* _data;              // 08
    std::uint32_t _capacity;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// An array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Destroys the elements and gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            for (std::uint32_t i = 0; i < size; ++i) {
                data()[i].~T();
            }
            Deallocate();
            size = 0;
        }
    }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }
};

// The extra data of a critical hit, as a file holds it.
struct CriticalFileData
{
    // Puts the numbers into the machine's order.
    void SwapBytes()
    {
        ByteOrder::Swap(damage);
        ByteOrder::Swap(prcntMult);
    }

    std::uint16_t damage = 0;     // 00
    float prcntMult = 1.0f;       // 04
    std::uint8_t flags = 1;       // 08
    SpellItem* effect = nullptr;  // 10
};
static_assert(sizeof(CriticalFileData) == 0x18, "CriticalFileData size");

// Tells whether the numbers of the file have the other byte order.
inline bool SwapsBytes(const TESFile& a_file)
{
    return a_file.isBigEndian;
}

// Turns a value around when the file has the other byte order.
template <class T>
void OrderValue(const TESFile& a_file, T& a_value)
{
    if (SwapsBytes(a_file)) {
        ByteOrder::Swap(a_value);
    }
}

// The number whose bytes begin at the given place.
template <class T>
T NumberAt(const std::uint8_t* a_bytes)
{
    return *reinterpret_cast<const T*>(a_bytes);
}

// Reads one floating-point number of the contents. It stays as it was when too few bytes are left.
inline void ReadFloat(ChunkReader& a_reader, float& a_value)
{
    if (a_reader.Has(sizeof(float))) {
        a_value = NumberAt<float>(a_reader.next);
        if (a_reader.swapBytes) {
            ByteOrder::Swap(a_value);
        }
        a_reader.next += sizeof(float);
    }
}

// Reads one number of the current sub-record; tells whether it was read.
inline bool ReadNumber(TESFile* a_file, std::uint32_t& a_number)
{
    const bool read = a_file->ReadData(&a_number, sizeof(a_number));
    OrderValue(*a_file, a_number);
    return read;
}

// Reads the number of a form from the current sub-record into the pointer to that form.
template <class T>
inline void LoadFormNumber(TESFile* a_file, T*& a_form)
{
    std::uint32_t number = 0;
    ReadNumber(a_file, number);
    FormIDStorage::Store(a_form, number);
}
