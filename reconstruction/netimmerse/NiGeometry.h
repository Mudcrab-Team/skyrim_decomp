// Type declarations for the NiGeometry translation unit (build sse-steam-1-7-104).
//
// Labels: v2
// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Community names are unverified. Only the members the compared code needs are declared.
// Base form: the stand-ins below model the image chain NiRefObject, NiObject, NiObjectNET and
// NiAVObject and the classes the compared code calls into; slot order and sizes come from the
// pinned image, the declarations from the community headers. The intermediate NiGeometry slots
// between SetSelectiveUpdateFlags and Unk_37 are not modelled, so Unk_37 and Unk_3A are declared
// as ordinary members.
// Adapted code: no body in this file is copied from a community source; the only inline bodies are
// the NiPointer assignment and the NiBinaryStream forwarder, which follow the usual shapes and the
// listing. tools/check_origin.py reports nothing above its threshold at the pinned checkouts.
// NiGeometry: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SetSelectiveUpdateFlags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// PostLinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_37, Unk_3A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_spPropertyState, m_spEffectState, m_spSkinInstance, m_spModelData, unk130: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pointer: GUESS(low); NG names the pointer differently
// NiRefObject, NiRefObject::~NiRefObject, DeleteThis, _refCount, _pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiObject::~NiObject, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadBinary, LinkObject, IsEqual, ProcessClone, StreamCanSkip, GetStreamableRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBlockAllocationSize, GetGroup, SetGroup, AsNiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET, NiObjectNET::~NiObjectNET, NiObjectNET::PostLinkObject, NiObjectNET::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// controllers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::~NiAVObject, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::RegisterStreamables, NiAVObject::LoadBinary, NiAVObject::LinkObject, NiAVObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetObjectByName, parent, parentIndex, collisionObject, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCollisionObject, NiCollisionObject::~NiCollisionObject, Unk_25, Unk_26, Unk_27: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController, NiTimeController::~NiTimeController, Start, Stop, Update, SetTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTransformController, IsVertexController, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiStream::~NiStream, RegisterFixedString, RegisterSaveObject, ChangeObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLinkIDFromObject, SaveLinkID, oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, _absoluteCurrentPos, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiProperty, NiSkinInstance, NiGeometryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData, time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteBytes: GUESS(low); NG's binary_write is a protected member, reached here through the stream
// unk01 to unk07 (NiStream slots 01 to 07), vftable, unk10 (NiBinaryStream), unk18: GUESS(low)
// unk08, unk10 (NiRefObject view), unk10 (NiObjectNET), unk20 (NiObjectNET): GUESS(low)
// unk3C, unk48, unkF8: GUESS(low); members not recovered
// SkinInstanceFlags: GUESS(low); the callee's name, bound by hint to 0xefb0b0
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class NiCloningProcess;
class NiGeometryData;
class NiNode;
class NiProperty;
class NiRTTI;
class NiSkinInstance;
class NiStream;
class NiTimeController;

// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the pointer and assignment
template <class T>
class NiPointer
{
public:
	NiPointer& operator=(T* a_object)
	{
		T* old = pointer;
		if (old != a_object) {
			if (a_object) {
				// hot path: reference counts are bumped atomically
				_InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
			}
			pointer = a_object;
			if (old) {
				// hot path: reference counts are dropped atomically
				if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount)) == 0) {
					old->DeleteThis();
				}
			}
		}
		return *this;
	}

	T* pointer;  // 00
};

class NiRefObject
{
public:
	virtual ~NiRefObject();  // 00
	virtual void DeleteThis();  // 01

	std::uint32_t _refCount;  // 08
	std::uint32_t _pad0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
	~NiObject() override;             // 00
	virtual const NiRTTI* GetRTTI() const;  // 02
	virtual void* AsNode();           // 03
	virtual void* AsSwitchNode();     // 04
	virtual void* AsFadeNode();       // 05
	virtual void* AsMultiBoundNode();  // 06
	virtual void* AsGeometry();       // 07
	virtual void* AsTriStrips();      // 08
	virtual void* AsTriShape();       // 09
	virtual void* AsSegmentedTriShape();  // 0A
	virtual void* AsSubIndexTriShape();  // 0B
	virtual void* AsDynamicTriShape();  // 0C
	virtual void* AsNiGeometry();     // 0D
	virtual void* AsNiTriBasedGeom();  // 0E
	virtual void* AsNiTriShape();     // 0F
	virtual void* AsParticlesGeom();  // 10
	virtual void* AsLinesGeom();      // 11
	virtual void* AsBhkNiCollisionObject();  // 12
	virtual void* AsBhkBlendCollisionObject();  // 13
	virtual void* AsBhkAttachmentCollisionObject();  // 14
	virtual void* AsBhkRigidBody();   // 15
	virtual void* AsBhkLimitedHingeConstraint();  // 16
	virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
	virtual void LoadBinary(NiStream& a_stream);  // 18
	virtual void LinkObject(NiStream& a_stream);  // 19
	virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
	virtual void SaveBinary(NiStream& a_stream);  // 1B
	virtual bool IsEqual(NiObject* a_object);  // 1C
	virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
	virtual void PostLinkObject(NiStream& a_stream);  // 1E
	virtual bool StreamCanSkip();  // 1F
	virtual const NiRTTI* GetStreamableRTTI() const;  // 20
	virtual std::uint32_t GetBlockAllocationSize() const;  // 21
	virtual void* GetGroup() const;  // 22
	virtual void SetGroup(void* a_group);  // 23
	virtual void* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
public:
	~NiObjectNET() override;  // 00
	const NiRTTI* GetRTTI() const override;  // 02
	void LoadBinary(NiStream& a_stream) override;  // 18
	void LinkObject(NiStream& a_stream) override;  // 19
	bool RegisterStreamables(NiStream& a_stream) override;  // 1A
	void SaveBinary(NiStream& a_stream) override;  // 1B
	bool IsEqual(NiObject* a_object) override;  // 1C
	void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
	void PostLinkObject(NiStream& a_stream) override;  // 1E

	std::uint8_t unk10[0x8];  // 10
	NiTimeController* controllers;  // 18
	std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiCollisionObject;
class NiUpdateData;

class NiAVObject : public NiObjectNET
{
public:
	~NiAVObject() override;  // 00
	const NiRTTI* GetRTTI() const override;  // 02
	void LoadBinary(NiStream& a_stream) override;  // 18
	void LinkObject(NiStream& a_stream) override;  // 19
	bool RegisterStreamables(NiStream& a_stream) override;  // 1A
	void SaveBinary(NiStream& a_stream) override;  // 1B
	bool IsEqual(NiObject* a_object) override;  // 1C
	void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
	void PostLinkObject(NiStream& a_stream) override;  // 1E
	virtual void UpdateControllers();  // 25
	virtual void PerformOp();  // 26
	virtual void AttachProperty();  // 27
	virtual void SetMaterialNeedsUpdate();  // 28
	virtual void SetDefaultMaterialNeedsUpdateFlag();  // 29
	virtual void* GetObjectByName();  // 2A
	virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B

	NiNode* parent;  // 30
	std::uint32_t parentIndex;  // 38
	std::uint32_t unk3C;  // 3C
	NiCollisionObject* collisionObject;  // 40
	std::uint8_t unk48[0xAC];  // 48
	std::uint32_t flags;  // F4
	std::uint8_t unkF8[0x18];  // F8
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiStream;

// NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the 8-byte shape of the
// argument the compared code passes by reference to NiCollisionObject slot 26
class NiUpdateData
{
public:
	float time;  // 00
	std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

class NiCollisionObject : public NiObject
{
public:
	~NiCollisionObject() override;  // 00
	virtual void Unk_25();  // 25
	virtual void Unk_26(NiUpdateData& a_data);  // 26
	virtual void Unk_27();  // 27

	void* sceneObject;  // 10
};

class NiTimeController : public NiObject
{
public:
	~NiTimeController() override;  // 00
	virtual void Start();  // 25
	virtual void Stop();  // 26
	virtual void Update();  // 27
	virtual void SetTarget();  // 28
	virtual bool IsTransformController();  // 29
	virtual bool IsVertexController();  // 2A

	std::uint8_t unk10[0x30];  // 10
	NiTimeController* next;  // 40
};

// NiBinaryStream: only the write path the compared code uses
class NiBinaryStream
{
public:
	using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

	// WriteBytes: GUESS(low)
	std::uint32_t WriteBytes(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
	{
		std::uint32_t written = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
		_absoluteCurrentPos += written;
		return written;
	}

	void* vftable;  // 00
	std::uint32_t _absoluteCurrentPos;  // 08
	std::uint32_t _pad0C;  // 0C
	void* unk10;  // 10
	WriteFn* _writeFn;  // 18
};

class NiStream
{
public:
	virtual ~NiStream();  // 00
	virtual bool unk01();  // 01
	virtual bool unk02();  // 02
	virtual bool unk03();  // 03
	virtual bool unk04();  // 04
	virtual bool unk05();  // 05
	virtual bool unk06();  // 06
	virtual bool unk07();  // 07
	virtual bool RegisterFixedString(const void* a_fixedString);  // 08
	virtual bool RegisterSaveObject(NiObject* a_object);  // 09
	virtual bool ChangeObject(NiObject* a_object);  // 0A
	virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object);  // 0B
	virtual void SaveLinkID(const NiObject* a_object);  // 0C

	std::uint8_t unk08[0x298];  // 008
	NiBinaryStream* oStr;  // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream oStr");

class NiProperty : public NiObjectNET
{
};

class NiSkinInstance : public NiObject
{
};

class NiGeometryData : public NiObject
{
};

// SkinInstanceFlags: GUESS(low); the callee at 0xefb0b0 and the shape of its arguments
void* SkinInstanceFlags(NiSkinInstance* a_skin, std::uint32_t a_flags);

class NiGeometry : public NiAVObject
{
public:
	bool RegisterStreamables(NiStream& a_stream) override;  // 1A
	void SaveBinary(NiStream& a_stream) override;  // 1B
	void PostLinkObject(NiStream& a_stream) override;  // 1E
	void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override;  // 2B
	void Unk_37(NiSkinInstance* a_skin);
	void* Unk_3A();

	NiPointer<NiProperty> m_spPropertyState;  // 110
	NiPointer<NiProperty> m_spEffectState;  // 118
	NiPointer<NiSkinInstance> m_spSkinInstance;  // 120
	NiPointer<NiGeometryData> m_spModelData;  // 128
	std::uint64_t unk130;  // 130
};
static_assert(sizeof(NiGeometry) == 0x138, "NiGeometry size");
