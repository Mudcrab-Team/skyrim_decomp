// Source exposure: mixed (community headers; symbol files; CrashLogger PDB; sibling decompilation; pinned image).
// Code origin: adapted in part; the declarations are original for NiControllerManager.obj and the bodies named under Adapted bodies come from the cited sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager.obj: SYMBOLS(tesv-2013-map)
// Adapted bodies: NiTArray::~NiTArray (NiTArray.h), NiTSet::~NiTSet (NiTSet.h), NiTMallocInterface::Deallocate (NiTCollection.h) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/; the three also resemble the FNV bodies cited below.
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:80
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:3252
// NiControllerManager, NiControllerSequence, NiTimeController, NiObject, NiObjectNET, NiAVObjectPalette, NiDefaultAVObjectPalette: EXE_RTTI
// NiCloningProcess, NiStream, NiUpdateData, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiTObjectArray, NiTPrimitiveSet, NiTObjectSet, NiTArray, NiTSet, NiTNewInterface, NiTMallocInterface, Deallocate, BSFixedString, NiFree, _data, _capacity, _freeIdx, _size, _growthSize, NiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn, iStr, oStr, SaveLinkID, time, empty, kTransSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Key, Value, pNext, pSentinel, pTable, uiSize, uiFree, uiLastFree, NiTArray::RemoveAll, ::SetSize, NiTSet::RemoveAll, ::RemoveAt, NiTimeController::GetActive, SequenceMap::GenerateCRC, ::GetAt, SequenceStringMap::GetAt: SYMBOLS(fo4-pdb) STANDIN; names only, the layout is a hypothesis
// NiTArray::~NiTArray, NiTSet::~NiTSet, NiTMallocInterface::Deallocate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies named under Adapted bodies
// sequenceArray, activeSequences, stringMap, listener, cumulative, tempBlendSeqs, objectPalette, NiTimeController::flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, NiTimeController::next, kInactive, accumRootName: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers, StopTransSourceSequence, AddSequence, CreateObject: SYMBOLS(tesv-2013-map)
// The fo4-pdb and tesv-2013-map names above are permitted by the 2026-11-22 decision recorded in docs/authorizations.md.
// GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, CreateClone, LoadBinary, LinkObject, RegisterStreamables, SaveBinary, IsEqual, ProcessClone, PostLinkObject, StreamCanSkip, GetStreamableRTTI, GetBlockAllocationSize, GetGroup, SetGroup, AsNiControllerManager, Start, Stop, Update, SetTarget, IsTransformController, IsVertexController, ComputeScaledTime, OnPreDisplay, IsStreamable, TargetIsRequiredType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiObject.h and NiTimeController.h
// ReadLinkID: GUESS(low); sibling headers declare the same names, and no body is taken from them
// kEmptyFixedString, SequenceMap, SequenceStringMap, SequenceMapEntry, kSequenceMapSentinel, unk00, unk08, unk0C, unk18, unk10, unk28, unk6C, unk88, unk90, unk2A0, vslot01, vslot02, vslot03, vslot04, vslot05, vslot06, vslot07, vslot08, vslot09, vslot0A, vslot0B, ReadMultipleLinkIDs, AddSequenceFromFile, CreateObjects, AddSequencesFromFile, BSFixedStringCI, BSAnimNoteListener, blendWeight, NiAnimTargetRoot, NiAnimTargetNode, AnimOverride, AnimQuat, position, rotation, scale, overridden, animTargetRoot, kAnimTargetRootRTTI, kAnimTargetNodeRTTI, NiDynamicCastHelper, FindTarget, ApplyOverride, Inherits, typeName, base: GUESS(low)
// AnimState, Deactivate, state, owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadValue, WriteValue, Functionf50860, Functionf50b00, Functionf50b90, Functionf50db0, Functionf50fd0, Functionf51160, Functionf511b0, Functionf51390, Functionf51520, Functionf516f0, Functionf51900, Functionf51a60, Functionf51bd0, Functionf51c50, Functionf51f70, Functionf52020, Functionf52200, Functionf52390, Functionf52bc0, Functionf57d50, Functionf57fc0, Functionf581b0, Functionf58370, vslot25, vslot26, vslot27, vslot28, vslot29, vslot2A, vslot2B, vslot2C, vslot2D, vslot2E, vslot2F, vslot30, vslot31, vslot32, vslot34, vslot35, vslot36, vslot37, vslot38, vslot39, vslot3A, vslot3B, vslot3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../nimain/NiPointer.h"

class BSAnimNoteListener;
class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAVObject;
class NiAVObjectPalette;
class NiCloningProcess;
class NiControllerManager;
class NiControllerSequence;
class NiGeometry;
class NiNode;
class NiObject;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class NiUpdateData;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t size = sizeof(T);
        const std::uint32_t bytesRead = _readFn(this, &a_value, sizeof(T), &size, 1);
        _absoluteCurrentPos += bytesRead;
    }

    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t size = sizeof(T);
        const std::uint32_t bytesWritten = _writeFn(this, &a_value, sizeof(T), &size, 1);
        _absoluteCurrentPos += bytesWritten;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    virtual ~NiStream();                                  // 00
    virtual void vslot01();                               // 01
    virtual void vslot02();                               // 02
    virtual void vslot03();                               // 03
    virtual void vslot04();                               // 04
    virtual void vslot05();                               // 05
    virtual void vslot06();                               // 06
    virtual void vslot07();                               // 07
    virtual void vslot08();                               // 08
    virtual void vslot09();                               // 09
    virtual void vslot0A();                               // 0A
    virtual void vslot0B();                               // 0B
    virtual void SaveLinkID(const NiObject* a_object);    // 0C

    void ReadMultipleLinkIDs();
    NiObject* ReadLinkID();

    std::uint8_t unk08[0x290];  // 008
    NiBinaryStream* iStr;       // 298
    NiBinaryStream* oStr;       // 2A0
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

// RULE-EXCEPTION: R1, partial view of BSFixedString: this unit declares only the members it uses and its published symbols name the type with the class keyword; TES_1a4170.h declares it as a struct.
class BSFixedString
{
public:
    BSFixedString() = default;
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_rhs);
    bool operator==(const BSFixedString& a_rhs) const { return _data == a_rhs._data; }
    bool empty() const;

    const char* _data{ nullptr };  // 00
};

class BSFixedStringCI : public BSFixedString
{
public:
    BSFixedStringCI(const BSFixedString& a_rhs)
        : BSFixedString(a_rhs)
    {
    }
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

extern BSFixedString kEmptyFixedString;

class NiObject : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ~NiObject() override;                                                     // 00
    virtual const NiRTTI* GetRTTI() const;                                    // 02
    virtual NiNode* AsNode();                                                 // 03
    virtual NiSwitchNode* AsSwitchNode();                                     // 04
    virtual BSFadeNode* AsFadeNode();                                         // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();                             // 06
    virtual BSGeometry* AsGeometry();                                         // 07
    virtual NiTriStrips* AsTriStrips();                                       // 08
    virtual BSTriShape* AsTriShape();                                         // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();                       // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();                         // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();                           // 0C
    virtual NiGeometry* AsNiGeometry();                                       // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();                               // 0E
    virtual NiTriShape* AsNiTriShape();                                       // 0F
    virtual NiParticles* AsParticlesGeom();                                   // 10
    virtual BSLines* AsLinesGeom();                                           // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();                   // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();             // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();   // 14
    virtual bhkRigidBody* AsBhkRigidBody();                                   // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();         // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);               // 17
    virtual void LoadBinary(NiStream& a_stream);                              // 18
    virtual void LinkObject(NiStream& a_stream);                              // 19
    virtual bool RegisterStreamables(NiStream& a_stream);                     // 1A
    virtual void SaveBinary(NiStream& a_stream);                              // 1B
    virtual bool IsEqual(NiObject* a_object);                                 // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);                   // 1D
    virtual void PostLinkObject(NiStream& a_stream);                          // 1E
    virtual bool StreamCanSkip();                                             // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;                          // 20
    virtual std::uint32_t GetBlockAllocationSize() const;                     // 21
    virtual NiObjectGroup* GetGroup() const;                                  // 22
    virtual void SetGroup(NiObjectGroup* a_group);                            // 23
    virtual NiControllerManager* AsNiControllerManager();                     // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// RULE-EXCEPTION: R1, partial view of NiRTTI: this unit declares only the members it uses and its published symbols name the type with the class keyword; TES_1a4170.h declares it as a struct.
class NiRTTI
{
public:
    bool Inherits(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* walk = this; walk; walk = walk->base) {
            if (walk == a_rtti) {
                return true;
            }
        }
        return false;
    }

    const char* typeName; // 00
    const NiRTTI* base;   // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");

extern NiRTTI kAnimTargetRootRTTI;
extern NiRTTI kAnimTargetNodeRTTI;

struct AnimQuat
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

struct AnimOverride
{
    float position[3];   // 00
    AnimQuat rotation;   // 0C
    float scale;         // 1C
};
static_assert(sizeof(AnimOverride) == 0x20, "AnimOverride size");

class NiAnimTargetRoot : public NiObject
{
public:
    virtual void vslot25();                                // 25
    virtual void vslot26();                                // 26
    virtual void vslot27();                                // 27
    virtual void vslot28();                                // 28
    virtual void vslot29();                                // 29
    virtual void vslot2A();                                // 2A
    virtual void vslot2B();                                // 2B
    virtual void vslot2C();                                // 2C
    virtual void vslot2D();                                // 2D
    virtual void vslot2E();                                // 2E
    virtual void vslot2F();                                // 2F
    virtual void vslot30();                                // 30
    virtual void vslot31();                                // 31
    virtual void vslot32();                                // 32
    virtual NiObject* FindTarget(std::uint32_t a_index);   // 33
};

class NiAnimTargetNode : public NiAnimTargetRoot
{
public:
    virtual void vslot34();                                // 34
    virtual void vslot35();                                // 35
    virtual void vslot36();                                // 36
    virtual void vslot37();                                // 37
    virtual void vslot38();                                // 38
    virtual void vslot39();                                // 39
    virtual void vslot3A();                                // 3A
    virtual void vslot3B();                                // 3B
    virtual void vslot3C();                                // 3C
    virtual bool ApplyOverride(const AnimOverride& a_override);  // 3D

    std::uint8_t unk10[0x38];  // 10
    float position[3];         // 48
    AnimQuat rotation;         // 54
    float scale;               // 64
    std::uint8_t unk68[8];     // 68
    bool overridden;           // 70
};

NiObject* NiDynamicCastHelper(NiObject* a_object, const NiRTTI* a_rtti);

// RULE-EXCEPTION: R1, partial view of NiUpdateData: this unit declares only the members it uses and its published symbols name the type with the class keyword; TES_1a4170.h declares it as a struct.
class NiUpdateData
{
public:
    float time;  // 00
};

class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;                               // 00
    const NiRTTI* GetRTTI() const override;                // 02
    void LoadBinary(NiStream& a_stream) override;          // 18
    void LinkObject(NiStream& a_stream) override;          // 19
    bool RegisterStreamables(NiStream& a_stream) override; // 1A
    void SaveBinary(NiStream& a_stream) override;          // 1B
    bool IsEqual(NiObject* a_object) override;             // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override; // 1D
    void PostLinkObject(NiStream& a_stream) override;      // 1E

    BSFixedString name;         // 10
    std::uint8_t unk18[0x18];   // 18
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiTimeController : public NiObject
{
public:
    NiTimeController();
    ~NiTimeController() override;                                // 00
    const NiRTTI* GetRTTI() const override;                      // 02
    void LoadBinary(NiStream& a_stream) override;                // 18
    void LinkObject(NiStream& a_stream) override;                // 19
    bool RegisterStreamables(NiStream& a_stream) override;       // 1A
    void SaveBinary(NiStream& a_stream) override;                // 1B
    bool IsEqual(NiObject* a_object) override;                   // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;     // 1D
    virtual void Start(float a_time);                            // 25
    virtual void Stop();                                         // 26
    virtual void Update(NiUpdateData& a_update) = 0;             // 27
    virtual void SetTarget(NiObjectNET* a_target);               // 28
    virtual bool IsTransformController() const;                  // 29
    virtual bool IsVertexController() const;                     // 2A
    virtual float ComputeScaledTime(float a_time);               // 2B
    virtual void OnPreDisplay();                                 // 2C
    virtual bool IsStreamable() const;                           // 2D
    virtual bool TargetIsRequiredType() const = 0;               // 2E

    void CopyMembers(NiTimeController* a_dest, NiCloningProcess& a_cloning);
    bool GetActive() const { return ((flags >> 3) & 1) != 0; }

    std::uint16_t flags;             // 10
    float frequency;                 // 14
    float phase;                     // 18
    float loKeyTime;                 // 1C
    float hiKeyTime;                 // 20
    float startTime;                 // 24
    float lastTime;                  // 28
    float weightedLastTime;          // 2C
    float scaledTime;                // 30
    NiObjectNET* target;             // 38
    NiPointer<NiTimeController> next;// 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

void NiFree(void* a_ptr);

template <class T>
class NiTNewInterface
{
public:
    static void Deallocate(T* a_array) { delete[] a_array; }
};

template <class T>
class NiTMallocInterface
{
public:
    static void Deallocate(T* a_array) { NiFree(a_array); }
};

template <class T, class TAlloc>
class NiTArray
{
public:
    NiTArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 10)
    {
        _capacity = static_cast<std::uint16_t>(a_maxSize);
        _size = 0;
        _freeIdx = 0;
        _growthSize = static_cast<std::uint16_t>(a_growBy);
        if (_capacity > 0) {
            _data = static_cast<T*>(MemoryManager::Instance().Allocate(_capacity * sizeof(T), 0, false));
        } else {
            _data = nullptr;
        }
    }
    virtual ~NiTArray() { TAlloc::Deallocate(_data); }

    void RemoveAll();
    void SetSize(std::uint32_t a_size);

    T* _data;                   // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _size;        // 12
    std::uint16_t _freeIdx;     // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTArray<NiPointer<NiControllerSequence>, NiTNewInterface<NiPointer<NiControllerSequence>>>) == 0x18, "NiTArray size");

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
public:
    NiTObjectArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 10)
        : NiTArray<T, NiTNewInterface<T>>(a_maxSize, a_growBy)
    {
    }
    ~NiTObjectArray() override = default;
};
static_assert(sizeof(NiTObjectArray<NiPointer<NiControllerSequence>>) == 0x18, "NiTObjectArray size");

template <class T, class TAlloc>
class NiTSet
{
public:
    NiTSet(std::uint32_t a_initialSize = 0)
    {
        _data = nullptr;
        _capacity = a_initialSize;
        _size = 0;
        if (_capacity > 0) {
            _data = static_cast<T*>(MemoryManager::Instance().Allocate(_capacity * sizeof(T), 0, false));
        }
    }
    ~NiTSet() { TAlloc::Deallocate(_data); }

    void RemoveAll() { _size = 0; }
    void RemoveAt(std::uint32_t a_index) { _data[a_index] = _data[--_size]; }

    T* _data;                 // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};
static_assert(sizeof(NiTSet<NiControllerSequence*, NiTMallocInterface<NiControllerSequence*>>) == 0x10, "NiTSet size");

template <class T>
class NiTPrimitiveSet : public NiTSet<T, NiTMallocInterface<T>>
{
};

template <class T>
class NiTObjectSet : public NiTSet<T, NiTNewInterface<T>>
{
};

struct SequenceMapEntry
{
    BSFixedString Key;       // 00
    NiControllerSequence* Value; // 08
    SequenceMapEntry* pNext; // 10
};
static_assert(sizeof(SequenceMapEntry) == 0x18, "SequenceMapEntry size");

extern SequenceMapEntry kSequenceMapSentinel;

class SequenceMap
{
public:
    SequenceMap()
        : uiSize(0)
        , uiFree(0)
        , uiLastFree(0)
        , pSentinel(&kSequenceMapSentinel)
        , pTable(nullptr)
    {
    }
    ~SequenceMap();

    static void GenerateCRC(std::uint32_t& a_hash, std::uint64_t a_key);

    bool GetAt(const BSFixedStringCI& a_key, NiControllerSequence*& a_value) const
    {
        std::uint32_t hash;
        GenerateCRC(hash, reinterpret_cast<std::uint64_t>(a_key._data));
        SequenceMapEntry* const table = pTable;
        bool found = false;
        if (table) {
            SequenceMapEntry* entry = &table[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        found = true;
                        break;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return found;
    }

    std::uint32_t unk00;          // 00
    std::uint32_t uiSize;         // 04
    std::uint32_t uiFree;         // 08
    std::uint32_t uiLastFree;     // 0C
    SequenceMapEntry* pSentinel;  // 10
    std::uint64_t unk18;          // 18
    SequenceMapEntry* pTable;     // 20
};
static_assert(sizeof(SequenceMap) == 0x28, "SequenceMap size");

class SequenceStringMap
{
public:
    bool GetAt(const BSFixedStringCI& a_key, NiControllerSequence*& a_value) const;

    std::uint64_t unk00;  // 00
    SequenceMap table;    // 08
};
static_assert(sizeof(SequenceStringMap) == 0x30, "SequenceStringMap size");

class BSAnimNoteListener
{
public:
    BSAnimNoteListener();
    ~BSAnimNoteListener();

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(BSAnimNoteListener) == 0x18, "BSAnimNoteListener size");

class NiAVObjectPalette : public NiObject
{
public:
    ~NiAVObjectPalette() override;
};

class NiDefaultAVObjectPalette : public NiAVObjectPalette
{
public:
    ~NiDefaultAVObjectPalette() override;
    NiDefaultAVObjectPalette(NiAVObject* a_scene, std::uint32_t a_hashSize);

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiDefaultAVObjectPalette) == 0x48, "NiDefaultAVObjectPalette size");

class NiControllerSequence : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0,
        kTransSource = 4
    };

    ~NiControllerSequence() override;                               // 00
    const NiRTTI* GetRTTI() const override;                         // 02
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;    // 17
    void LoadBinary(NiStream& a_stream) override;                   // 18
    void LinkObject(NiStream& a_stream) override;                   // 19
    bool RegisterStreamables(NiStream& a_stream) override;          // 1A
    void SaveBinary(NiStream& a_stream) override;                   // 1B
    bool IsEqual(NiObject* a_object) override;                      // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;        // 1D
    void PostLinkObject(NiStream& a_stream) override;               // 1E
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);// 25

    static bool CreateObject(const char* a_fileName, std::uint32_t a_index,
        NiPointer<NiControllerSequence>& a_sequence);
    static bool CreateObject(const NiStream& a_stream, std::uint32_t a_index,
        NiPointer<NiControllerSequence>& a_sequence);
    static bool CreateObjects(const char* a_fileName,
        NiTObjectArray<NiPointer<NiControllerSequence>>& a_sequences);
    void Update(float a_time, bool a_updateEvaluators);
    bool Functionf57d50(std::uint8_t a_priority, bool a_startOver, float a_weight,
        float a_easeInTime, NiControllerSequence* a_timeSyncSeq, bool a_transition);
    bool Functionf57fc0(NiControllerSequence* a_dest, float a_duration,
        const char* a_destTextKey, std::int32_t a_priority, float a_weight1, float a_weight2,
        NiControllerSequence* a_timeSyncSeq);
    bool Functionf581b0(NiControllerSequence* a_dest, float a_duration,
        float a_destFrame, std::int32_t a_priority, float a_weight1, float a_weight2,
        NiControllerSequence* a_timeSyncSeq);
    bool Functionf58370(NiControllerSequence* a_dest, float a_duration,
        std::int32_t a_priority, float a_weight1, float a_weight2);

    BSFixedString name;          // 10
    std::uint8_t unk18[0x18];    // 18
    float blendWeight;           // 30
    std::uint8_t unk34[0x2C];    // 34
    NiControllerManager* owner;  // 60
    AnimState state;             // 68
    std::uint8_t unk6C[0x1C];    // 6C
    BSFixedString accumRootName; // 88
    NiObject* animTargetRoot;    // 90
    std::uint8_t unk98[0x20];    // 98
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");

class NiControllerManager : public NiTimeController
{
public:
    NiControllerManager();
    ~NiControllerManager() override;                                     // 00
    const NiRTTI* GetRTTI() const override;                              // 02
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;         // 17
    void LoadBinary(NiStream& a_stream) override;                        // 18
    void LinkObject(NiStream& a_stream) override;                        // 19
    bool RegisterStreamables(NiStream& a_stream) override;               // 1A
    void SaveBinary(NiStream& a_stream) override;                        // 1B
    bool IsEqual(NiObject* a_object) override;                           // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;             // 1D
    void PostLinkObject(NiStream& a_stream) override;                    // 1E
    NiControllerManager* AsNiControllerManager() override;               // 24
    void Start(float a_time) override;                                   // 25
    void Stop() override;                                                // 26
    void Update(NiUpdateData& a_update) override;                        // 27
    void SetTarget(NiObjectNET* a_target) override;                      // 28
    bool TargetIsRequiredType() const override;                          // 2E
    virtual void Start();                                                // 2F

    void CopyMembers(NiControllerManager* a_dest, NiCloningProcess& a_cloning);
    bool AddSequence(NiControllerSequence* a_sequence, const BSFixedString& a_name, bool a_storeTargets);
    NiControllerSequence* AddSequenceFromFile(const char* a_fileName, std::uint32_t a_index,
        const BSFixedString& a_objectName);
    NiControllerSequence* AddSequenceFromFile(const NiStream& a_stream, std::uint32_t a_index,
        const BSFixedString& a_objectName);
    bool AddSequencesFromFile(const char* a_fileName);
    bool Functionf50860(NiControllerSequence* a_sequence);
    bool Functionf50b00(NiControllerSequence* a_source, NiControllerSequence* a_dest,
        float a_duration, std::int32_t a_priority, bool a_startOver, float a_weight,
        NiControllerSequence* a_timeSyncSeq);
    bool Functionf50b90(const BSFixedString& a_sourceName, const BSFixedString& a_destName,
        float a_duration, const BSFixedString& a_destTextKey, std::int32_t a_priority,
        float a_weight1, float a_weight2, const BSFixedString& a_timeSyncSeqName);
    bool Functionf50db0(const BSFixedString& a_sourceName, const BSFixedString& a_destName,
        float a_duration, float a_destFrame, std::int32_t a_priority,
        float a_weight1, float a_weight2, const BSFixedString& a_timeSyncSeqName);
    bool Functionf50fd0(
        const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration);
    bool Functionf51160(
        NiControllerSequence* a_source, NiControllerSequence* a_dest, float a_duration);
    bool Functionf511b0(const BSFixedString& a_sourceName, const BSFixedString& a_destName,
        float a_duration, std::int32_t a_priority, float a_weight1, float a_weight2);
    bool Functionf51390(
        const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration);
    bool Functionf51520(
        NiControllerSequence* a_source, NiControllerSequence* a_dest, float a_duration);
    bool Functionf51900(const BSFixedString& a_name, const BSFixedString& a_destTextKey,
        float a_duration, std::int32_t a_priority, const BSFixedString& a_timeSyncSeqName);
    bool Functionf51a60(const BSFixedString& a_name, float a_destFrame, float a_duration,
        std::int32_t a_priority, const BSFixedString& a_timeSyncSeqName);
    bool Functionf51bd0(NiControllerSequence* a_sequence, const BSFixedString& a_destTextKey,
        float a_duration, std::int32_t a_priority, NiControllerSequence* a_timeSyncSeq);
    bool Functionf51c50(NiControllerSequence* a_sequence, float a_destFrame, float a_duration,
        std::int32_t a_priority, NiControllerSequence* a_timeSyncSeq);
    bool Functionf51f70(NiControllerSequence* a_first, NiControllerSequence* a_second,
        float a_weight, std::uint8_t a_priority, float a_easeInTime);
    bool Functionf52390(
        NiControllerSequence* a_source, NiControllerSequence* a_dest, float a_duration);
    bool Functionf52020(const BSFixedString& a_firstName, const BSFixedString& a_secondName,
        float a_weight);
    bool Functionf52200(const BSFixedString& a_sourceName, const BSFixedString& a_destName,
        float a_duration);
    bool Functionf516f0(const AnimOverride& a_override);
    NiControllerSequence* Functionf52bc0(
        NiControllerSequence* a_sequence, NiControllerSequence* a_timeSyncSeq);

    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;  // 48
    NiTPrimitiveSet<NiControllerSequence*> activeSequences;         // 60
    SequenceStringMap stringMap;                                    // 70
    BSAnimNoteListener* listener;                                   // A0
    bool cumulative;                                                // A8
    NiTObjectSet<NiPointer<NiControllerSequence>> tempBlendSeqs;    // B0
    NiPointer<NiAVObjectPalette> objectPalette;                     // C0
};
static_assert(sizeof(NiControllerManager) == 0xC8, "NiControllerManager size");
