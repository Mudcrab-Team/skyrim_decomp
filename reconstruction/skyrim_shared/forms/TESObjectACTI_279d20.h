// Source exposure: mixed (the public Fallout: New Vegas sibling decompilation; permitted sibling game code, a name only; community declarations; the Fallout 4 symbol file, names only; the executable's run-time type information; the pinned image listing).
// Code origin: partial views after CommonLibSSE-NG; the table follows the merged bscore/BSTHashMap4b6800.h; the link step follows the sibling body cited below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectacti.cpp:301
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Objects/TESObjectACTI.cpp:162 (the name InitActivatorData)
// TESObjectACTI, TESModelTextureSwap, BGSOpenCloseForm, BGSSoundDescriptorForm, TESWaterForm, BGSKeyword, soundLoop, soundActivate, waterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectACTI::InitActivatorData, SetAt, RemoveAt: SIBLING(fo4-private@1b765c70, author-permission)
// BSTHashMap, BSTScatterTable, BSTScatterTable::SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN; as in the merged bscore/BSTHashMap_3dad50.h
// StoredFormID, FindLinkTarget, LinkStoredForm, InitKeywordForm, InitDestructibleForm, InitModelForm, BGSSoundDescriptorForm::Function559a10, g_activatorKeywords207aef0, Lookup, Entry, key, held, capacity, freeCount, sentinel, unk*, a_*: GUESS(low)
// Adapted bodies: LinkStoredForm from TESObjectACTI::InitItem of the cited New Vegas file (CC0-1.0)
// SizeOf32, next, entries, CRC32Calculator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_3f2180.h"

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// Would get the value that a stored one replaces.
struct NoOpPreviousValueFunctor
{
};

template <class K, class V>
class BSTScatterTable
{
public:
    struct Entry
    {
        K      key;   // 00
        V      held;  // 08
        Entry* next;  // 10
    };

    bool SetAtImpl(const K& a_key, const V& a_value, NoOpPreviousValueFunctor& a_previous);  // callee at 0x27a850

    // Stores a value under a key.
    void SetAt(K a_key, const V& a_value)
    {
        NoOpPreviousValueFunctor previous;
        SetAtImpl(a_key, a_value, previous);
    }

    // Copies the value of a key; tells whether the key is there.
    bool Lookup(const K& a_key, V& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->held;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class K, class V>
class BSTHashMap
{
public:
    // Takes a key out and hands its value over; tells whether it was there.
    bool RemoveAt(const K& a_key, V& a_value);  // callee at 0x27b300

    std::uint64_t         unk00;  // 00
    BSTScatterTable<K, V> table;  // 08
};

class BGSKeyword : public TESForm
{
};

class TESWaterForm : public TESForm
{
};

class BGSSoundDescriptorForm : public TESForm
{
public:
    static BGSSoundDescriptorForm* Function559a10(FormID a_formID);  // callee at 0x559a10
};

// The texture swaps come after the model.
class TESModelTextureSwap : public TESModel
{
public:
    std::uint64_t unk28[2];  // 28
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

void InitKeywordForm(BGSKeywordForm& a_component, TESForm* a_owner);                 // callee at 0x1d89d0
void InitDestructibleForm(BGSDestructibleObjectForm& a_component, TESForm* a_owner);  // callee at 0x1d2dc0
void InitModelForm(TESModelTextureSwap& a_component, TESForm* a_owner);               // callee at 0x1ed110

// The keywords of activators that have one for the prompt, by the form id of the activator.
extern BSTHashMap<FormID, BGSKeyword*> g_activatorKeywords207aef0;

// A form pointer of a record that has not been linked yet holds the form id.
template <class T>
inline FormID StoredFormID(T* a_pointer)
{
    union
    {
        T*     pointer;
        FormID formID;
    } stored;
    stored.pointer = a_pointer;
    return stored.formID;
}

// Finds the form of the wanted kind. A sound has a lookup of its own, which also takes the older kind of sound form.
template <class T>
inline T* FindLinkTarget(FormID a_formID)
{
    return dynamic_cast<T*>(TESForm::LookupByID(a_formID));
}

template <>
inline BGSSoundDescriptorForm* FindLinkTarget(FormID a_formID)
{
    return BGSSoundDescriptorForm::Function559a10(a_formID);
}

// Puts the form in the place of its id; the owner is tested as in the merged BGSPickupPutdownSounds_1db770.cpp. a_formID gets the id that was looked up, for the caller to name a form that is missing.
template <class T>
inline void LinkStoredForm(T*& a_pointer, FormID& a_formID, const TESForm* a_owner)
{
    a_formID = StoredFormID(a_pointer);
    if (a_formID && a_owner) {
        TESForm::AddCompileIndex(a_formID, a_owner->GetFile(-1));
        a_pointer = FindLinkTarget<T>(a_formID);
    }
}

class TESObjectACTI :
    public TESBoundAnimObject,         // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm,           // 88
    public BGSKeywordForm              // 90
{
public:
    void InitActivatorData();  // compared: 0x279d20

    BGSSoundDescriptorForm* soundLoop;      // A8
    BGSSoundDescriptorForm* soundActivate;  // B0
    TESWaterForm*           waterForm;      // B8
};
static_assert(offsetof(TESObjectACTI, soundLoop) == 0xA8, "TESObjectACTI::soundLoop offset");
