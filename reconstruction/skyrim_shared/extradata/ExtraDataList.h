// Source exposure: mixed (pinned target image, community headers).
// Code origin: adapted pinned community declarations and target-informed typed prefix stand-ins; no sibling body reused.
// Declaration source: CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a; MIT.
// Prefix layout names and inferred members: GUESS(low) STANDIN
// Community type and member names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstddef>
#include <cstdint>
namespace ResearchLayouts {
class BGSScene; class BGSLocation; class TESGlobal; class BGSAcousticSpace;
class REFR_LIGHT; class MapMarkerData; class REFR_LOCK; class BGSLocationRefType;
class TESObjectREFR; class TESObjectCELL; class EnableStateChildren; class BGSKeyword;
class TESFileArray; class TESBoundObject; class LOADED_REF_DATA; class BSExtraData; class RefrPrefix; class CellPrefix; using ObjectRefHandle = std::uint32_t;
struct PresenceBitfield;
enum class OBJECT_ACTION;
// Prefix stand-ins: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESForm {
public:
    virtual ~TESForm();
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
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    TESFileArray* sourceFiles;
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint16_t inGameFormFlags;
    std::uint8_t formType;
    std::uint8_t pad1B;
    std::uint32_t pad1C;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm prefix");

// Cell and refr prefix layouts: GUESS(low) STANDIN; inferred from the pinned listing's member offsets.
class CellPrefix : public TESForm {
public:
    std::uint8_t pad20[0x20];
    std::uint32_t cellFlags;
    std::uint8_t pad44[0x128 - 0x44];
    TESForm* worldSpace;
};
class NiRefObject { public: virtual ~NiRefObject(); virtual void DeleteThis(); volatile std::uint32_t refCount; std::uint32_t pad0C; };
class BSHandleRefObject : public NiRefObject {};
class BSAnimationGraphEventSink { public: virtual ~BSAnimationGraphEventSink(); };
class IAnimationGraphManagerHolder { public: virtual ~IAnimationGraphManagerHolder(); };
struct NiPoint3 { float x; float y; float z; };
struct OBJ_REFR { TESBoundObject* objectReference; NiPoint3 angle; NiPoint3 location; };
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR prefix");
struct BSFixedString { const char* data; };
class TESFullName { public: virtual ~TESFullName(); BSFixedString fullName; };
class BSSpinLock { public: volatile std::uint32_t owningThread; volatile std::uint32_t lockCount; };
class BSReadWriteLock { public: BSReadWriteLock(); volatile std::uint32_t writerThread; volatile std::uint32_t lock; void Lock(); void Unlock(); };
class BaseExtraList { public: BaseExtraList() : data(nullptr), presence(nullptr) {} virtual ~BaseExtraList(); BSExtraData* data; PresenceBitfield* presence; };
class ExtraDataList { public:
ExtraDataList();
void ForceEditorLocation(BGSLocation*); BGSScene* GetCurrentScene() const; void SetCurrentScene(BGSScene*);
TESGlobal* GetGlobal() const;
unsigned int GetDetachTime() const;
BGSAcousticSpace* GetAcousticSpace() const;
REFR_LIGHT* GetMagicLightData() const;
OBJECT_ACTION GetAction() const;
bool HasAction(unsigned int flags) const;
TESObjectREFR* GetActionReference() const;
TESForm* GetOwner();
MapMarkerData* GetMapMarkerData() const;
REFR_LOCK* GetLock() const;
TESObjectREFR* GetMultiBoundRef() const;
BGSLocationRefType* GetLocationRefType() const;
TESForm* GetEmittanceSource() const;
TESObjectREFR* GetRandomTeleportMarker() const;
bool IsOppositeEnableState() const;
EnableStateChildren* GetEnableStateChildren() const;
TESObjectREFR* GetLinkedRef(BGSKeyword* keyword);
    BaseExtraList list;
    BSReadWriteLock lock;
    unsigned int Function1573b0() const;
    bool Function1573e0(unsigned int type) const;
    void Function170720(TESForm* target);
    void Function170840(RefrPrefix* object);
    void Function167ae0(RefrPrefix* owner);
    BSExtraData* GetByType(unsigned int kind) const;
    void DropLinkedRefChild167cf0(const ObjectRefHandle& child, BGSKeyword* keyword);
};

class RefrPrefix : public TESForm {
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual CellPrefix* GetSaveParentCell();
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* out);
    std::uint8_t pad20[0x20];
    std::uint8_t flags40;
    std::uint8_t pad41[0x70 - 0x41];
    ExtraDataList extraList;
    std::uint8_t pad90[0x98];
    RefrPrefix* ptr128;
};


static_assert(sizeof(BaseExtraList) == 0x18, "AE BaseExtraList representation");
static_assert(offsetof(ExtraDataList, lock) == 0x18, "observed list lock offset");
}
