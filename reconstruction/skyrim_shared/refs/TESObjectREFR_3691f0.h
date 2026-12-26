// Source exposure: mixed (community declarations; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original declarations; the layouts follow the community headers and hold for the compared functions of the units that include this
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESBoundObject, TESObjectREFR, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, NiPoint3, NiNPShortPoint3, BOUND_DATA, OBJ_REFR, BaseExtraList, ExtraDataList, BSReadWriteLock, _writerThread: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, TESForm::AddChange, TESObjectREFR::DoTrap1, TESObjectREFR::IsChild, a_rhs, a_changeFlags, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the named virtual slots (RE/T/TESForm.h, RE/T/TESObjectREFR.h)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, boundData, boundMin, boundMax, _refCount, objectReference, angle, location, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members past the extra data list sit 8 bytes later in this build
// BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, bits, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); the base has a virtual destructor in this build
// FormType, FormType::TalkingActivator, FormType::ActorCharacter, TESFileArray, TESObjectCELL, LOADED_REF_DATA, BSExtraData, BSAnimationGraphEvent, TrapData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::Function172010, a_horseHandle: GUESS(low); named as in the merged unit skyrim_shared/actors/Actor_a02d50.h; presumably stores the horse handle
// TESObjectREFR::CreateRefHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/GameFunctions_3678f0.h; each unit defines the handle
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/actors/Actor_3308c0.h uses the same name
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor, defined by the units that use it
// _lockCount, unk0C, unk1B, unk1C, unk2C, unk90, unk9C, TESForm::Slot04 to TESForm::Slot3A, TESObjectREFR::Slot3B to TESObjectREFR::SlotA1: GUESS(low); unknown members and virtual slots, named by offset and by number
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BSExtraData;
class ObjectRefHandle;
class TESFileArray;
class TESObjectCELL;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
struct TrapData;

enum class FormType : std::uint8_t
{
    TalkingActivator = 0x19,
    ActorCharacter = 0x3E
};

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiNPShortPoint3
{
public:
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// The base of the parts that forms are made of.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    TESFileArray* sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 0
    NiNPShortPoint3 boundMax;  // 6
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

// A form that can be placed in the world.
class TESBoundObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The reference count of a reference; its low bits count, the others belong to the handle.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// What a reference refers to, and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 0
    std::uint32_t _lockCount;     // 4
};

// The list of a reference's extra data and the bits that tell which kinds it has.
class BaseExtraList
{
public:
    struct PresenceBitfield
    {
        std::uint8_t bits[0x18];  // 00
    };

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList : public BaseExtraList
{
public:
    void Function172010(ObjectRefHandle a_horseHandle);  // callee at 0x172010

    BSReadWriteLock _lock;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual bool IsChild() const;  // 5E
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81();
    virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    ObjectRefHandle CreateRefHandle();         // callee at 0x2f60c0
    const char*     GetReferenceName() const;  // callee at 0x2f0b30

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
