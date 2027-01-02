// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::EnchantConstructMenu, CraftingSubMenus::CraftingSubMenu, CategoryListEntry, ItemChangeEntry, EnchantmentEntry, Selections, InventoryEntryData, MessageBoxData, IMessageBoxCallback, GFxValue, GFxValue::ObjectInterface, BSString, BSTArray, BSTArrayHeapAllocator, BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate, MemoryManager::Deallocate, BSTSmartPointer, BSIntrusiveRefCounted: from the included headers, labelled there
// Function91f1b0, Function91f8e0, Function918960, Function91c770, Function925130, Function9262d0, Function9272d0, Function927750, Function9280e0, Function928890, Function928d50, Function5e9ae0, Function22a2c0, DisenchantCallback, BSStringArray91f1b0, QueueMessageBox962a90, ShowNotification991a30, PlaySound9920a0, AddRef, SetCountDelta, IsWorn, PlayMenuSound, kDisenchantKinds, kEffectWeapon, kSoulGem, kMessageBoxType, kMessageBoxUnk48, g_sound1973eb8, g_sound1973cd0, g_string1973ec8, g_text20b0040, g_text20b0010, g_text20b0070, g_text20abc90, g_text20abca8, g_threshold20bab00, g_threshold20baae8, g_threshold20baad0, g_step1b5be80, g_step1b5be6c, g_step1b5be44, g_minSlider1b5be38, filterFlag, sliderEnchantmentIndex, sliderValue, enchantmentCost, maxCharge, sliderOpen, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_73cb60.h"
#include "../../bscore/MemoryManager.h"

namespace FreeFunction91f1b0_ns
{
    class BGSSoundDescriptorForm
    {
    public:
        void PlayMenuSound();  // callee at 0x992170
    };

    class GFxValue
    {
    public:
        class ObjectInterface
        {
        public:
            bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160
        };

        union ValueUnion
        {
            double number;
            void*  obj;
        };

        static constexpr std::uint32_t kNumber = 0x03;
        static constexpr std::uint32_t kDisplayObject = 0x08;
        static constexpr std::uint32_t kTypeMask = 0x8F;

        explicit GFxValue(double a_number) :
            _objectInterface(nullptr),
            _type(kNumber)
        {
            _value.number = a_number;
        }

        explicit GFxValue(float a_number) :
            _objectInterface(nullptr),
            _type(kNumber)
        {
            _value.number = static_cast<double>(a_number);
        }

        ~GFxValue();  // callee at 0x575960

        bool IsDisplayObject() const { return (_type & kTypeMask) == kDisplayObject; }

        bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs)
        {
            return _objectInterface->Invoke(_value.obj, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
        }

        ObjectInterface* _objectInterface;  // 00
        std::uint32_t    _type;             // 08
        ValueUnion       _value;            // 10
    };
    static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue::_value offset");
    static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

    class BSTArrayHeapAllocator
    {
    public:
        void*         data;      // 00
        std::uint32_t capacity;  // 08
    };
    static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

    template <class T>
    class BSTArray : public BSTArrayHeapAllocator
    {
    public:
        T* GetData() const { return static_cast<T*>(data); }
        T& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }

        std::uint32_t size;  // 10
    };
    static_assert(offsetof(BSTArray<void*>, size) == 0x10, "BSTArray::size offset");
    static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

    class IMessageBoxCallback : public BSIntrusiveRefCounted
    {
    public:
        enum class Message;

        IMessageBoxCallback() {}
        virtual ~IMessageBoxCallback();       // 00; callee at 0x5759a0
        virtual void Run(Message a_msg) = 0;  // 01

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        std::uint32_t unk0C;  // 0C
    };
    static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

    class BSString
    {
    public:
        bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

        char*         _data;      // 00
        std::uint16_t _size;      // 08
        std::uint16_t _capacity;  // 0A
        std::uint32_t unk0C;      // 0C
    };
    static_assert(sizeof(BSString) == 0x10, "BSString size");

    class BSStringArray91f1b0 : public BSTArray<BSString>
    {
    public:
        std::uint32_t AddText(const char* a_text);  // callee at 0x1447d0
    };

    class MessageBoxData
    {
    public:
        MessageBoxData();           // callee at 0x5821b0
        virtual ~MessageBoxData();  // 00

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        std::uint16_t       unk08;       // 08
        BSString            bodyText;    // 10
        BSStringArray91f1b0 buttonText;  // 20
        std::uint32_t                        type;        // 38
        std::int32_t                         cancelId;    // 3C
        BSTSmartPointer<IMessageBoxCallback> callback;    // 40
        std::uint32_t                        unk48;       // 48
        std::uint32_t       unk4C;       // 4C
    };
    static_assert(offsetof(MessageBoxData, bodyText) == 0x10, "bodyText offset");
    static_assert(offsetof(MessageBoxData, buttonText) == 0x20, "buttonText offset");
    static_assert(offsetof(MessageBoxData, type) == 0x38, "type offset");
    static_assert(offsetof(MessageBoxData, callback) == 0x40, "callback offset");
    static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

    class InventoryEntryData
    {
    public:
        static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

        InventoryEntryData(const InventoryEntryData& a_rhs);  // callee at 0x227f70

        bool IsWorn() const;                                                   // callee at 0x228d30
        void Function22a2c0(void* a_extraList, bool a_left, bool a_remove);    // callee at 0x22a2c0
        void SetCountDelta(std::int32_t a_count);                              // callee at 0x22a560

        void*        object;      // 00
        void*        extraLists;  // 08
        std::int32_t countDelta;  // 10
    };
    static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

    class CategoryListEntry
    {
    public:
        std::uint64_t vtable;      // 00
        std::uint32_t refCount;    // 08
        std::uint32_t filterFlag;  // 0C
        bool          selected;    // 10
        bool          enabled;     // 11
    };
    static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

    class ItemChangeEntry : public CategoryListEntry
    {
    public:
        InventoryEntryData* GetData() const { return data; }

        InventoryEntryData* data;  // 18
    };

    class EnchantmentEntry : public CategoryListEntry
    {
    public:
        void* data;          // 18
        float magnitude;     // 20
        float maxMagnitude;  // 24
    };

    struct Selections
    {
        std::uint32_t Function925130(const BSTSmartPointer<CategoryListEntry>& a_entry);  // callee at 0x925130

        BSTSmartPointer<ItemChangeEntry>            item;                    // 00
        BSTSmartPointer<ItemChangeEntry>            soulGem;                 // 08
        BSTArray<BSTSmartPointer<EnchantmentEntry>> effects;                 // 10
        std::uint32_t                               numEnchantmentsAllowed;  // 28
        std::uint32_t                               unk2C;                   // 2C
    };
    static_assert(sizeof(Selections) == 0x30, "Selections size");

    class EnchantConstructMenu
    {
    public:
        class ConfirmCallback : public IMessageBoxCallback
        {
        public:
            explicit ConfirmCallback(EnchantConstructMenu* a_menu)
            {
                a_menu->AddRef();
                menu = a_menu;
            }
            ~ConfirmCallback() override;

            EnchantConstructMenu* menu;  // 10
        };
        static_assert(sizeof(ConfirmCallback) == 0x18, "ConfirmCallback size");

        class DisenchantCallback : public ConfirmCallback
        {
        public:
            explicit DisenchantCallback(EnchantConstructMenu* a_menu) :
                ConfirmCallback(a_menu)
            {
            }
            ~DisenchantCallback() override;
            void Run(Message a_msg) override;
        };
        static_assert(sizeof(DisenchantCallback) == 0x18, "DisenchantCallback size");

        bool HasEnoughCharge() const { return maxCharge >= enchantmentCost; }

        void AddRef();                                                                          // callee at 0xcf31e0
        void Function918960(const BSTArray<BSTSmartPointer<CategoryListEntry>>& a_list, bool a_flag);  // callee at 0x918960
        void Function91f1b0(std::uint32_t a_index);                                             // compared: 0x91f1b0
        void Function91f8e0();                                                                  // callee at 0x91f8e0
        void Function9262d0(InventoryEntryData* a_preview);                                     // callee at 0x9262d0
        void Function9272d0();                                                                  // callee at 0x9272d0
        void Function927750(std::uint32_t a_filter, bool a_fullRebuild);                        // callee at 0x927750
        void Function9280e0();                                                                  // callee at 0x9280e0
        void Function928890();                                                                  // callee at 0x928890
        bool Function928d50(std::uint32_t a_index, bool a_arg2);                                // callee at 0x928d50

        std::uint8_t                                 unk000[0x38];            // 000
        GFxValue                                     craftingMenu;            // 038
        std::uint8_t                                 unk050[0xC8];            // 050
        BSTArray<BSTSmartPointer<CategoryListEntry>> listEntries;             // 118
        std::uint8_t                                 unk130[0x40];            // 130
        Selections                                   selected;                // 170
        std::uint8_t                                 unk1A0[0x60];            // 1A0
        std::uint32_t                                sliderEnchantmentIndex;  // 200
        float                                        sliderValue;             // 204
        std::uint8_t                                 unk208[0x8];             // 208
        std::uint32_t                                filterFlag;              // 210
        float                                        enchantmentCost;         // 214
        float                                        maxCharge;               // 218
        std::uint8_t                                 unk21C;                  // 21C
        bool                                         sliderOpen;              // 21D
    };
    static_assert(offsetof(EnchantConstructMenu, craftingMenu) == 0x38, "craftingMenu offset");
    static_assert(offsetof(EnchantConstructMenu, listEntries) == 0x118, "listEntries offset");
    static_assert(offsetof(EnchantConstructMenu, selected) == 0x170, "selected offset");
    static_assert(offsetof(EnchantConstructMenu, sliderEnchantmentIndex) == 0x200, "sliderEnchantmentIndex offset");
    static_assert(offsetof(EnchantConstructMenu, sliderValue) == 0x204, "sliderValue offset");
    static_assert(offsetof(EnchantConstructMenu, filterFlag) == 0x210, "filterFlag offset");
    static_assert(offsetof(EnchantConstructMenu, enchantmentCost) == 0x214, "enchantmentCost offset");
    static_assert(offsetof(EnchantConstructMenu, maxCharge) == 0x218, "maxCharge offset");
    static_assert(offsetof(EnchantConstructMenu, sliderOpen) == 0x21D, "sliderOpen offset");

    BGSSoundDescriptorForm* Function5e9ae0();                                                       // callee at 0x5e9ae0
    void                    QueueMessageBox962a90(MessageBoxData* a_data);                          // callee at 0x962a90
    void                    ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancel);  // callee at 0x991a30
    void                    PlaySound9920a0(const char* a_name);                                    // callee at 0x9920a0

    extern const char   g_sound1973eb8[];       // data at 0x1973eb8
    extern const char   g_sound1973cd0[];       // data at 0x1973cd0
    extern const char   g_string1973ec8[];      // data at 0x1973ec8
    extern const char*  g_text20b0040;          // data at 0x20b0040
    extern const char*  g_text20b0010;          // data at 0x20b0010
    extern const char*  g_text20b0070;          // data at 0x20b0070
    extern const char*  g_text20abc90;          // data at 0x20abc90
    extern const char*  g_text20abca8;          // data at 0x20abca8
    extern const float  g_threshold20bab00;     // data at 0x20bab00
    extern const float  g_threshold20baae8;     // data at 0x20baae8
    extern const float  g_threshold20baad0;     // data at 0x20baad0
    extern const float  g_step1b5be80;          // data at 0x1b5be80
    extern const float  g_step1b5be6c;          // data at 0x1b5be6c
    extern const float  g_step1b5be44;          // data at 0x1b5be44
    extern const double g_minSlider1b5be38;     // data at 0x1b5be38
}

// noinline: target calls this instantiation out of line at 0x91c770 (bound by compare)
template __declspec(noinline) BSTSmartPointer<FreeFunction91f1b0_ns::IMessageBoxCallback>& BSTSmartPointer<FreeFunction91f1b0_ns::IMessageBoxCallback>::operator=(FreeFunction91f1b0_ns::IMessageBoxCallback* a_rhs);

