// Source exposure: mixed (binary-analysis, community headers).
// Code origin: brown-room reconstruction from disassembly
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG (MIT). No community body copied.
// Origin: original reconstruction; types informed by CommonLibSSE-NG.
// NiNode: EXE_RTTI
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// Function4182a0, UpdateFirst, UpdateSecond, Function152a290, Function14e7f80, Functionfde7a0, UpdateFloat, QueryFlag, UpdateNode, Function6e9a50, GetPackageThatIsRunning, GetSpecialPackage, GetRunningOverride, Function639890, ConvertPosition, CountPosition: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionee2310: GUESS(low); the unit's task name for the compared routine
// PerformOpFunc, operator(), PerformOp, UpdateControllers, NiTObjectArray, _data, _capacity, _size, _freeIdx, _growthSize, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::NiNode, NiTArray: CRASHLOGGER_PDB(59818@2026.10.24); member order _data, _capacity, _freeIdx, _size, _growthSize
// NiTNewInterfaceAllocate: GUESS(low); the element-count allocator 0xee3470 the child array constructor calls
// NiAVObject, NiTransform, NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared NiAVObject.h also declares NiNode, which this unit defines, so the base is modelled here
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base that places the vftable and the refcount
// NiPoint3, NiMatrix3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); transform members only
// name, controllers, extra, extraDataSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// maxExtraData, unk2C, unk3C, unk10C: GUESS(low); members the compared code does not read, named after the shared header's stand-in
// _freeIdx, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG lists both after the count
// i, count, child: GUESS(low); loop index, hoisted child count and loop-local child pointer
#pragma once

#include "NiObject.h"

#include <cstddef>
#include <cstdint>

class NiNode;
class NiAVObject;
class NiTimeController;
class NiExtraData;
class NiCollisionObject;
class TESObjectREFR;
class NiCloningProcess;
class BSEffectShaderProperty;

// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low); the heap singleton, its init guard and its allocation call
extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); three floats
struct NiPoint3
{
	float x, y, z;
};

// NiMatrix3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); three rows of three floats
struct NiMatrix3
{
	float entry[3][3];
};

// NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sizeof 0x34 as in the image
struct NiTransform
{
	NiMatrix3 rotate;     // 00
	NiPoint3  translate;  // 24
	float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); center and radius
struct NiBound
{
	NiPoint3 center;  // 00
	union
	{
		float         radius;     // 0C
		std::uint32_t radiusRaw;  // 0C, the same bits read as an integer
	};
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// PerformOpFunc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the polymorphic functor visited once per object
class PerformOpFunc
{
public:
	virtual ~PerformOpFunc();                       // 00
	virtual bool operator()(NiAVObject* a_object);  // 08
};

// NiUpdateData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the time and the flag word an update pass carries
class NiUpdateData
{
public:
	float         time;   // 00
	std::uint32_t flags;  // 04
};

// NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x27 is Update and the next pointer sits at 0x40
// Unk_01 to Unk_26, pad08: GUESS(low); vtable slots and members the compared code does not read
class NiTimeController
{
public:
	virtual ~NiTimeController();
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
	virtual void Update(NiUpdateData& a_data);  // 27

	std::uint8_t      pad08[0x38];  // 08
	NiTimeController* next;         // 40
};

// NiTNewInterfaceAllocate: GUESS(low); the element-count allocator the child array calls
void* NiTNewInterfaceAllocate(std::uint16_t a_count);



// NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); base of NiTObjectArray, pointer array with a 16-bit count
template <class T>
class NiTArray
{
public:
	NiTArray(std::uint16_t a_count);
	virtual ~NiTArray();  // 00

	T*            _data;        // 08
	std::uint16_t _capacity;    // 10
	std::uint16_t _freeIdx;     // 12
	union
	{
		struct
		{
			std::uint16_t _size;        // 14
			std::uint16_t _growthSize;  // 16
		};
		std::uint32_t _sizeAndGrowth;   // 14, the pair as one word
	};
};

// NiTObjectArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointer array with a 16-bit count
template <class T>
class NiTObjectArray : public NiTArray<T>
{
public:
	NiTObjectArray(std::uint16_t a_count) : NiTArray<T>(a_count) {}
	virtual ~NiTObjectArray();  // 00
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");

// SetArraySize: GUESS; non-virtual array resize, the callee at 0x2d6180
void SetArraySize(NiTObjectArray<NiAVObject*>& a_array, std::uint32_t a_size);

// NiTArray constructor: sets the base vftable, the bookkeeping and, when a_count is non-zero,
// the backing store. The element-count allocator multiplies by the element size itself.
template <class T>
NiTArray<T>::NiTArray(std::uint16_t a_count)
{
	_capacity = a_count;
	_sizeAndGrowth = 0x00010000u;  // _size = 0, _growthSize = 1
	_freeIdx = 0;
	_data = a_count ? static_cast<T*>(NiTNewInterfaceAllocate(a_count)) : nullptr;
}

// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members up to sizeof 0x110
class NiAVObject : public NiObject
{
public:
	NiAVObject();
	virtual void UpdateControllers(NiUpdateData& a_data);  // 25
	virtual void PerformOp(PerformOpFunc& a_func);          // 26

	// CopyTransformAndCollision: GUESS(low); the base copy at 0xee04d0
	void CopyTransformAndCollision(NiAVObject* a_dest, NiCloningProcess& a_cloning);

	void*              name;                    // 10
	NiTimeController*  controllers;             // 18
	NiExtraData**      extra;                   // 20
	std::uint16_t      extraDataSize;           // 28
	std::uint16_t      maxExtraData;            // 2A
	std::uint32_t      unk2C;                   // 2C
	NiNode*            parent;                  // 30
	std::uint32_t      parentIndex;             // 38
	std::uint32_t      unk3C;                   // 3C
	NiCollisionObject* collisionObject;         // 40
	NiTransform        local;                   // 48
	NiTransform        world;                   // 7C
	NiTransform        previousWorld;           // B0
	NiBound            worldBound;              // E4
	std::uint32_t      flags;                   // F4
	TESObjectREFR*     userData;                // F8
	float              fadeAmount;              // 100
	std::uint32_t      lastUpdatedFrameCounter; // 104
	std::uint32_t      unk108;                  // 108
	std::uint32_t      unk10C;                  // 10C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// BSShader: STANDIN GUESS(low); the shader base whose RTTI the child search compares
class BSShader : public NiObject
{
public:
	virtual const NiRTTI* GetRTTI() const override;  // 02
};

// BSEffectShaderProperty: STANDIN GUESS(low); the effect shader property the geometry branch creates
class BSEffectShaderProperty
{
public:
	// The property comes from the game heap, whose singleton is initialised on first use.
	static void* operator new(std::size_t a_size) throw()
	{
		if (MemMgrGuard_369ac98 != 2u) {
			MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
		}
		return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
	}

	BSEffectShaderProperty();
	void SetFlags(std::uint32_t a_flags, bool a_value);

	// the image allocates 0xA0 bytes for the property
	std::uint8_t unk00[0xA0];  // 00
};

// temporary EH experiment classes (removed before submission)
class BSEffectShaderPropertyThrow
{
public:
	static void* operator new(std::size_t a_size)
	{
		if (MemMgrGuard_369ac98 != 2u) {
			MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
		}
		return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
	}

	BSEffectShaderPropertyThrow();
	void SetFlags(std::uint32_t a_flags, bool a_value);
	std::uint8_t unk00[0xA0];
};

class BSEffectShaderPropertyVirt
{
public:
	static void* operator new(std::size_t a_size) throw()
	{
		if (MemMgrGuard_369ac98 != 2u) {
			MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
		}
		return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
	}

	virtual ~BSEffectShaderPropertyVirt();
	BSEffectShaderPropertyVirt();
	void SetFlags(std::uint32_t a_flags, bool a_value);
	std::uint8_t unk00[0x98];
};

void SetProperty(BSGeometry* a_geometry, BSEffectShaderPropertyThrow* a_property);
void SetProperty(BSGeometry* a_geometry, BSEffectShaderPropertyVirt* a_property);

// BSGeometry: STANDIN GUESS(low); a geometry carries its shader at 0x128
class BSGeometry : public NiAVObject
{
public:
	void SetProperty(BSEffectShaderProperty* a_property);

	std::uint8_t pad110[0x18];  // 110
	BSShader*    shader;       // 128
};

// gShaderRtti33d49d8: GUESS(low); the shader RTTI the child search matches
extern const NiRTTI gShaderRtti33d49d8;

class NiNode : public NiAVObject
{
public:
	NiNode(std::uint32_t a_count);
	virtual ~NiNode();
	bool Functionfde7a0();
	void QueryFlag(bool* value);
	void Functionee2310(PerformOpFunc& a_func);
	// 0x224530: gives every shader-less geometry in the subtree an effect shader property.
	void Function224530();
	void ExperimentInlineHelper();
	void ExperimentTwoStep();
	void ExperimentDirectTemporary();
	void ExperimentThrowNew();
	void ExperimentVirtDtor();
	// 0xee2420: updates the controller list and then the children.
	void UpdateControllers(NiUpdateData& a_data) override;
	// Unk_27 to Unk_3B: GUESS(low); vtable slots 0x27 to 0x3B, filled to place the compared slot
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
	virtual void Unk_3B();
	// 0x3C: stores the child in the array at the position.
	virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);
	// 0xee14a0: copies the transform and collision and then clones every child into the destination.
	void CopyChildTransformsAndCollision(NiNode* a_dest, NiCloningProcess& a_cloning);
	// 0x15199b0: searches the children for a shader property carrying the shader RTTI.
	NiObject* Function15199b0();
	// 0x1519a90: recursively searches the subtree for the same shader property.
	NiObject* Function1519a90();

	NiTObjectArray<NiAVObject*> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
