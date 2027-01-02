// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the queue and the focus groups follow the merged thirdparty/scaleform/MovieActionQueue_d45490.h, the array the merged thirdparty/scaleform/GFxIMEManager_dd4060.h, the function reference the merged thirdparty/scaleform/ScriptCall_d364b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view that only places the listener part
// GFxASCharacter, GFxASCharacter::GetEnvironment, GFxMovieRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TextViewListener, OnScroll, BroadcastFromScript, g_onScroller1a30188: GUESS(low)
// StringValue, GASFunctionRef, Init, ReleaseAll, kWeakLocalFrame, kWeakFunction, function, localFrame, flags, GFxEventId, GFxEventId::id, Set, object: GUESS(low)
// GASValueArray, DestructBackward, ResizeWithEmptyValues, Resize, Reserve, PushBack, data, size, capacity, element, oldSize, newCapacity, desc: GUESS(low)
// ActionTarget, QueuedAction, SetNativeCall, NativeFunction, kNone, kNativeCall, next, type, character, script, event, nativeFunction, arguments, queueId: GUESS(low)
// MovieActionQueue, AddAction, Find_d47cb0, queuedActions: GUESS(low)
// GFxMovieRoot::controllerGroups, GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFocusGroupDescr, lastFocused: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacterWeakProxy, GFxCharacterWeakPtr, Get, proxy, focusGroups, focusGroupCount, kMaxControllers, GetFocusGroup, GetFocusedCharacter: GUESS(low)
// IntegerValue, GetController, GetKeyCode, GetSpecialKeys, kKeyDown, kKeyUp, kControllerShift, kSpecialKeysShift: GUESS(low)
// DocView, editorKit, EditorKit, EditTextDef, definition, document, TextCharacterBase, IsReadOnly_d94d30, IsSelectable_d94d60, HandleKeyEvent, Functiond95000: GUESS(low)
// Slot01 to Slot1B, unk names: GUESS(low); virtual slots and fields whose names are unknown
// All parameters: GUESS(low)
// Adapted bodies: GASValueArray::Reserve follows the project's Arrayd50560::Reserve (thirdparty/scaleform/Arrayd50560.cpp), itself adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GASValueArray::Resize and DestructBackward follow the project's ValueArrayd65850 (thirdparty/scaleform/ValueArrayd65850_d65850.h, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../unmapped/support/FreeFunction_cff340.h"
#include "../../unmapped/support/FreeFunction_e81170.h"
#include "GASFnCall_d0c840.h"
#include "GRefCountNTSImpl.h"

extern const char g_onScroller1a30188[11];  // 0x1a30188, the name of the event

// A script function that the engine provides.
using NativeFunction = void (*)(const GASFnCall& a_call);

// Owning pointer to a counted object.
template <class T>
class GPtr
{
public:
    GPtr() : object(nullptr) {}
    explicit GPtr(T* a_object) : object(a_object)
    {
        if (object) {
            object->AddRef();
        }
    }
    ~GPtr()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes a reference to the new object and gives up the old one.
    void Set(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
    }

    T* get() const { return object; }

    T* object;  // 00
};

// A script value that holds a whole number.
class IntegerValue : public GASValue
{
public:
    explicit IntegerValue(std::int32_t a_number) : GASValue(kInteger) { integer = a_number; }
};

// A script value that holds a string.
class StringValue : public GASValue
{
public:
    explicit StringValue(const ASConstString& a_string) : GASValue(kString)
    {
        string = a_string.node;
        string->AddReference();
    }
};

// Growable array of script values, as in the merged GFxIMEManager_dd4060.h. The image
// keeps each of its noinline methods at an address of its own; they are not compared in this unit.
class GASValueArray
{
public:
    GASValueArray() : data(nullptr), size(0), capacity(0) {}

    // noinline: own body at its own RVA 0xd3f180; the image calls it from this function
    __declspec(noinline) ~GASValueArray()
    {
        DestructBackward(data, size);
        g_globalHeapcff340->Free(data);
    }

    // Takes copies of all values of the other array.
    // noinline: own body at its own RVA 0xd5afc0; the image calls it from this function
    __declspec(noinline) GASValueArray& operator=(const GASValueArray& a_rhs)
    {
        ResizeWithEmptyValues(a_rhs.size);
        for (std::size_t i = 0; i < size; ++i) {
            data[i] = a_rhs.data[i];
        }
        return *this;
    }

    // Adds a copy of the value at the end.
    void PushBack(const GASValue& a_value)
    {
        Resize(this, size + 1);
        new (&data[size - 1]) GASValue(a_value);
    }

private:
    // Destroys a run of values from the last one back to the first.
    static void DestructBackward(GASValue* a_first, std::size_t a_count)
    {
        GASValue* element = a_first + a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --element) {
            element->~GASValue();
        }
    }

    // Sets the element count and gives every added element an empty value.
    void ResizeWithEmptyValues(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        Resize(this, a_newSize);
        if (a_newSize > oldSize) {
            GASValue* element = data + oldSize;
            for (std::size_t i = 0; i < a_newSize - oldSize; ++i, ++element) {
                new (element) GASValue();
            }
        }
    }

    // Sets the element count, destroying removed values and adjusting the storage.
    // noinline: own body at its own RVA 0xd65850, matched in ValueArrayd65850_d65850.cpp; the image calls it from this function
    __declspec(noinline) void Resize(const void* a_heapOwner, std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            DestructBackward(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (capacity >> 1)) {
                Reserve(a_heapOwner, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(a_heapOwner, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    // Frees the storage for a zero capacity; otherwise rounds up to four elements and allocates.
    // noinline: own body at its own RVA 0xd50560, matched in Arrayd50560.cpp; the image calls it out of line from Resize
    __declspec(noinline) void Reserve(const void* a_heapOwner, std::size_t a_newCapacity)
    {
        if (a_newCapacity == 0) {
            if (data) {
                g_globalHeapcff340->Free(data);
                data = nullptr;
            }
            capacity = 0;
        } else {
            const std::size_t newCapacity = (a_newCapacity + 3) / 4 * 4;
            if (data) {
                data = reinterpret_cast<GASValue*>(g_globalHeapcff340->Realloc(data, sizeof(GASValue) * newCapacity));
            } else {
                AllocDesc_e81170 desc{2};
                data = reinterpret_cast<GASValue*>(g_globalHeapcff340->Alloc(sizeof(GASValue) * newCapacity, &desc));
            }
            capacity = newCapacity;
        }
    }

    GASValue*    data;      // 00
    std::int64_t size;      // 08, signed: a guess from the shape of the code that clears it
    std::size_t  capacity;  // 10
};

// A character that scripts can reach. Partial view.
class GFxASCharacter : public GRefCountNTSImpl
{
public:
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
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual GFxMovieRoot* GetMovieRoot();  // 15
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual GASEnvironment* GetEnvironment();  // 1C

    std::uint64_t unk010[32];  // 010
};
static_assert(sizeof(GFxASCharacter) == 0x110, "GFxASCharacter size");

// What happened to a clip, with the key and the mouse button that belong to it.
struct GFxEventId
{
    static constexpr std::uint32_t kKeyDown = 0x40;
    static constexpr std::uint32_t kKeyUp = 0x80;
    static constexpr std::int32_t kControllerShift = 24;
    static constexpr std::uint32_t kSpecialKeysShift = 8;

    explicit GFxEventId(std::uint32_t a_id) : id(a_id), unk04(0), unk08(0xFF000000), unk0C(0) {}

    // The controller that the event comes from; -1 for none.
    std::int32_t GetController() const { return static_cast<std::int32_t>(unk08) >> kControllerShift; }

    std::int16_t GetKeyCode() const { return static_cast<std::int16_t>(unk08); }

    // The state of the modifier keys.
    std::uint8_t GetSpecialKeys() const { return static_cast<std::uint8_t>(unk0C >> kSpecialKeysShift); }

    std::uint32_t id;     // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint16_t unk0C;  // 0C
};
static_assert(sizeof(GFxEventId) == 0x10, "GFxEventId size");

// A script function together with the variables around it. Each bit of the flags says that one of the two is not counted.
class GASFunctionRef
{
public:
    static constexpr std::uint8_t kWeakLocalFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    GASFunctionRef(GASObject* a_function = nullptr) { Init(a_function); }

    void Init(GASObject* a_function, std::uint8_t a_flags = 0)
    {
        flags = a_flags;
        function = a_function;
        if (!(flags & kWeakFunction) && function) {
            function->AddRef();
        }
        localFrame = nullptr;
    }

    // Gives up both references; the owner calls this when it is done with the function.
    void ReleaseAll()
    {
        if (!(flags & kWeakFunction) && function) {
            function->Release();
        }
        function = nullptr;
        if (!(flags & kWeakLocalFrame) && localFrame) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }

    GASObject*   function;    // 00
    GASObject*   localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(sizeof(GASFunctionRef) == 0x18, "GASFunctionRef size");

class QueuedAction;

// What an action works on: a character with a script, an event or a script function. guess: a class of its own, because
// these members are released after the arguments of the action.
class ActionTarget
{
public:
    enum ActionType : std::int32_t
    {
        kNone = 0,
        kNativeCall = 4
    };

    ActionTarget() : event(0) {}
    ~ActionTarget() { function.ReleaseAll(); }

    QueuedAction*          next;       // 00
    ActionType             type;       // 08
    GPtr<GFxASCharacter>   character;  // 10
    GPtr<GRefCountNTSImpl> script;     // 18
    GFxEventId             event;      // 20
    GASFunctionRef         function;   // 30
};
static_assert(sizeof(ActionTarget) == 0x48, "ActionTarget size");

// One action that waits.
class QueuedAction : public ActionTarget
{
public:
    QueuedAction()
    {
        next = nullptr;
        type = kNone;
        script.Set(nullptr);
        queueId = 0;
    }

    // Makes the action a call of a C++ function for a character.
    void SetNativeCall(GFxASCharacter* a_character, NativeFunction a_function, const GASValueArray* a_arguments)
    {
        type = kNativeCall;
        character.Set(a_character);
        script.Set(nullptr);
        nativeFunction = a_function;
        if (a_arguments) {
            arguments = *a_arguments;
        }
    }

    NativeFunction nativeFunction;  // 48
    GASValueArray  arguments;       // 50
    std::int32_t   queueId;         // 68
};
static_assert(sizeof(QueuedAction) == 0x70, "QueuedAction size");

// The actions that wait until the current frame has been executed, sorted by priority. Partial view.
class MovieActionQueue
{
public:
    QueuedAction* AddAction(int a_priority);                                      // callee at 0xd4aca0
    QueuedAction* Find_d47cb0(int a_priority, const QueuedAction& a_action);  // callee at 0xd47cb0; an equal action that waits, or null
};

// Remembers whether a character still exists after its last owner let it go.
struct GFxCharacterWeakProxy
{
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeapcff340->Free(this);
        }
    }

    std::int32_t    refCount;   // 00
    GFxASCharacter* character;  // 08
};
static_assert(sizeof(GFxCharacterWeakProxy) == 0x10, "GFxCharacterWeakProxy size");

// Finds a character without keeping it alive.
struct GFxCharacterWeakPtr
{
    // Null when the character is gone; the proxy is of no more use then.
    GFxASCharacter* Get()
    {
        GFxASCharacter* result = nullptr;
        if (proxy) {
            if (proxy->character) {
                result = proxy->character;
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
        return result;
    }

    GFxCharacterWeakProxy* proxy;  // 00
};

// What has the focus for one group of controllers. Partial view.
struct GFxFocusGroupDescr
{
    std::uint64_t       unk00[5];     // 00
    GFxCharacterWeakPtr lastFocused;  // 28
    std::uint64_t       unk30[4];     // 30
};
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr size");

// The top of a movie. Partial view.
class GFxMovieRoot
{
public:
    static constexpr std::size_t kMaxControllers = 16;

    // The group that a controller belongs to.
    std::uint32_t GetFocusGroup(std::uint32_t a_controller) const { return controllerGroups[a_controller]; }

    // The character that has the focus of a group.
    GPtr<GFxASCharacter> GetFocusedCharacter(std::uint32_t a_focusGroup)
    {
        GPtr<GFxASCharacter> character(focusGroups[a_focusGroup].lastFocused.Get());
        return GPtr<GFxASCharacter>(character.get());
    }

    std::uint64_t      unk0000[0x4A2];                     // 0000
    MovieActionQueue   queuedActions;                      // 2510
    std::uint64_t      unk2518[0x26];                      // 2518
    GFxFocusGroupDescr focusGroups[kMaxControllers];       // 2648
    std::uint32_t      focusGroupCount;                    // 2B48
    std::uint8_t       controllerGroups[kMaxControllers];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot, queuedActions) == 0x2510, "GFxMovieRoot::queuedActions offset");
static_assert(offsetof(GFxMovieRoot, focusGroups) == 0x2648, "GFxMovieRoot::focusGroups offset");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "GFxMovieRoot::controllerGroups offset");

class EditorKit;
class EditTextDef;

// The document of a text field. Partial view.
class DocView
{
public:
    std::uint64_t unk000[0x30];  // 000
    EditorKit*    editorKit;     // 180, null unless the text can be edited or selected
};
static_assert(offsetof(DocView, editorKit) == 0x180, "DocView::editorKit offset");

// guess: the members of a text field that lie before its listener part.
class TextCharacterBase : public GFxASCharacter
{
public:
    EditTextDef*  definition;  // 110
    DocView*      document;    // 118
    std::uint64_t unk120[12];  // 120
};
static_assert(offsetof(TextCharacterBase, document) == 0x118, "TextCharacterBase::document offset");
static_assert(sizeof(TextCharacterBase) == 0x180, "the listener part of a text field starts here");

// Is told when the visible part of a text changes.
class TextViewListener
{
public:
    virtual void OnScroll() = 0;
};

// Plays one queued key event on a text field; the merged thirdparty/scaleform/GFxEditTextCharacter_d95000.cpp holds it.
void Functiond95000(const GASFnCall& a_call);  // callee at 0xd95000

// A text field that the user can edit.
class GFxEditTextCharacter : public TextCharacterBase, public TextViewListener
{
public:
    void OnScroll() override;  // compared: 0xd96340

    // Queues a key event; true when the event belongs to this field. a_handledGroups has a bit for every focus group whose
    // key event has been dealt with.
    bool HandleKeyEvent(const GFxEventId& a_event, std::uint32_t* a_handledGroups);  // compared: 0xd95fd0

    static void BroadcastFromScript(const GASFnCall& a_call);  // callee at 0xd8f260, compared in GFxEditTextCharacter_d8f260.cpp

    bool IsReadOnly_d94d30() const;    // callee at 0xd94d30
    bool IsSelectable_d94d60() const;  // callee at 0xd94d60
};
