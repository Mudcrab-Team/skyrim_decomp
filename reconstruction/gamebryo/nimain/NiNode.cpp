// Source exposure: mixed (binary-analysis, community headers).
// Origin: original reconstruction; types informed by CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: brown-room reconstruction from disassembly
// Code origin: original reconstruction from the pinned image listing
// NiNode: EXE_RTTI
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// BSTempNodeManager, BSNiNode, NodeInFrustum, BoundInFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNodeBase: GUESS(low)
// PerformOpFunc, operator(), PerformOp, children, _data, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4182a0, UpdateFirst, UpdateSecond, Function152a290, Function14e7f80, Functionfde7a0, UpdateFloat, QueryFlag, UpdateNode, Function6e9a50, GetPackageThatIsRunning, GetSpecialPackage, GetRunningOverride, Function639890, ConvertPosition, CountPosition: GUESS(low)
// 0xee1940 NiNode::Ctor
// 0xfd3550 BSValueNode::BSValueNode
// 0xfe9d90 BSPortalSharedNode::~BSPortalSharedNode
// 0xee2310 NiNode::Functionee2310
// 0xfde7a0 NiNode::Functionfde7a0
// 0xfd8fa0 BSTempNodeManager::~BSTempNodeManager
// 0x1005370 BSNiNode::~BSNiNode
// 0x224640 NodeInFrustum
// Functionee2310: GUESS(low); the unit's task name for the compared routine
// Adapted bodies: NiPointer::~NiPointer is similar to the sibling bodies cited below (CC0-1.0); it was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer)
#include "NiNode.h"
#include <cstdint>

class NiCamera;

// NiNodeBase: GUESS(low); stands in for the polymorphic NiNode base whose destructor at 0xee19d0
// the two destructors below tail-call.
class NiNodeBase
{
public:
    virtual ~NiNodeBase();
};
class BSTempNodeManager : public NiNodeBase
{
public:
    ~BSTempNodeManager() override;
};
class BSNiNode : public NiNodeBase
{
public:
    ~BSNiNode() override;
};
bool BoundInFrustum(NiBound* a_bound, NiCamera* a_camera);

// BSTArrayHeapAllocator, BSTArrayBase, LightArray: CRASHLOGGER_PDB(59818@2026.10.24); the 0x18 byte array the portal node carries
class BSTArrayHeapAllocator
{
public:
	~BSTArrayHeapAllocator();
	void Release();

	void*         data;      // 00
	std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
	~BSTArrayBase();

	std::uint32_t size;  // 00
};

class LightArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
	void Clear()
	{
		if (data) {
			Release();
			size = 0;
		}
	}

	~LightArray() { Clear(); }
};

// BSPortalSharedNode, lights, portal: CRASHLOGGER_PDB(59818@2026.10.24)
class BSPortal;
class BSPortalSharedNode : public NiNode
{
public:
	~BSPortalSharedNode() override;

	LightArray lights;  // 128
	BSPortal*  portal;  // 140
};

// 0xfe9d90: releases the light array and clears the portal, then destroys the node base.
// CI hash: 0xfe9d90 ??1BSPortalSharedNode@@UEAA@XZ
BSPortalSharedNode::~BSPortalSharedNode()
{
	lights.Clear();
	portal = nullptr;
}

// NiRTTILink: GUESS(low); the RTTI node with the base pointer the construction check walks
struct NiRTTILink
{
	const char*       name;  // 00
	const NiRTTILink* base;  // 08
};

// BSValueNodeRTTI: GUESS(low); the RTTI the constructor matches in the argument's chain
static const NiRTTILink BSValueNodeRTTI = { nullptr, nullptr };

// BSMasterParticleSystem: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: GUESS(low); the associated object is an intrusive pointer
class BSMasterParticleSystem : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
	~NiPointer()
	{
		if (_ptr) {
			_ptr->DeleteThis();
		}
	}

	NiPointer& operator=(T* a_ptr)
	{
		_ptr = a_ptr;
		return *this;
	}

	T* _ptr;
};

// BSValueNode, BSValueNode::flags, BSValueNode::value, BSValueNode::associatedObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSValueNodeBase, BSValueNode::BSValueNode: GUESS(low); the immediate BSNiNode base the image's constructor chains to
class BSValueNodeBase : public NiNode
{
public:
	BSValueNodeBase(NiObject* a_object, std::uint32_t a_flags);
	virtual ~BSValueNodeBase();
};

class BSValueNode : public BSValueNodeBase
{
public:
	BSValueNode(NiObject* a_object);
	~BSValueNode() override;

	std::uint8_t                    flags;             // 128
	std::uint8_t                    unk129[3];         // 129
	std::uint32_t                   value;             // 12C
	NiPointer<BSMasterParticleSystem> associatedObject;  // 130
};
static_assert(sizeof(BSValueNode) == 0x138, "BSValueNode size");

// 0xfd3550: chains to the node base, clears the flag byte and the associated object, then marks
// the node when the argument is the matching node type and carries its low flag bits set to five.
// CI hash: 0xfd3550 ??0BSValueNode@@QEAA@PEAVNiObject@@@Z
BSValueNode::BSValueNode(NiObject* a_object) :
	BSValueNodeBase(a_object, 0)
{
	associatedObject = nullptr;
	flags = 0;
	if (a_object) {
		const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI());
		while (rtti) {
			if (rtti == &BSValueNodeRTTI) {
				if ((reinterpret_cast<const std::uint8_t*>(a_object)[0x128] & 7) == 5) {
					flags |= 1;
				}
				break;
			}
			rtti = rtti->base;
		}
	}
}

// 0xee1940: builds the base object and the child array with a_count capacity.
NiNode::NiNode(std::uint32_t a_count) :
	NiAVObject(),
	children(a_count)
{
}

bool NiNode::Functionfde7a0() { bool value = false; QueryFlag(&value); return value; }

// 0xfd8fa0: installs its own vftable and tail-calls the base destructor at 0xee19d0.
BSTempNodeManager::~BSTempNodeManager()
{
}

// 0x1005370: installs its own vftable and tail-calls the base destructor at 0xee19d0.
BSNiNode::~BSNiNode()
{
}

// 0x224640: false for a null object, else the world bound at 0xE4 against the camera.
bool NodeInFrustum(NiAVObject* a_object, NiCamera* a_camera)
{
    if (a_object) {
        return BoundInFrustum(&a_object->worldBound, a_camera);
    }
    return false;
}

void NiNode::Functionee2310(PerformOpFunc& a_func)
{
	if (a_func(this)) {
		const std::uint16_t count = children._freeIdx;
		for (std::uint16_t i = 0; i < count; ++i) {
			NiAVObject* child = children._data[i];
			if (child) {
				child->PerformOp(a_func);
			}
		}
	}
}

// 0xee2420 NiNode::UpdateControllers
// Runs the controller list when the update data asks for it, then updates every child.
void NiNode::UpdateControllers(NiUpdateData& a_data)
{
	if (a_data.flags & 1) {
		for (NiTimeController* controller = controllers; controller; controller = controller->next) {
			controller->Update(a_data);
		}
	}

	const std::uint16_t count = children._freeIdx;
	for (std::uint16_t i = 0; i < count; ++i) {
		NiAVObject* child = children._data[i];
		if (child) {
			child->UpdateControllers(a_data);
		}
	}
}

// 0xee14a0 NiNode::CopyChildTransformsAndCollision
// Copies the node data, sizes the destination child array and then clones every child into it,
// recording each clone's position.
void NiNode::CopyChildTransformsAndCollision(NiNode* a_dest, NiCloningProcess& a_cloning)
{
	NiAVObject::CopyTransformAndCollision(a_dest, a_cloning);

	SetArraySize(a_dest->children, children._freeIdx);

	for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
		NiAVObject* child = children._data[i];
		if (child) {
			NiAVObject* clone = reinterpret_cast<NiAVObject*>(child->CreateClone(a_cloning));
			a_dest->SetAt2(i, clone);
			clone->parentIndex = i;
		}
	}
}


// 0x15199b0: walks the children from the last one and returns the first geometry shader
// property whose RTTI is the shader RTTI; falls back to the recursive search.
NiObject* NiNode::Function15199b0()
{
	std::uint16_t count = children._freeIdx;
	if (count == 0) {
		return nullptr;
	}

	std::uint32_t i = count;
	do {
		--i;
		NiAVObject* child = children._data[i];
		if (!child) {
			continue;
		}

		NiNode* node = child->AsNode();
		BSGeometry* geometry = child->AsGeometry();
		if (node && !geometry) {
			if (node->children._freeIdx > 0) {
				NiAVObject* first = node->children._data[0];
				if (first) {
					geometry = first->AsGeometry();
				}
			}
		}
		if (!geometry) {
			continue;
		}

		BSShader* shader = geometry->shader;
		if (!shader) {
			continue;
		}
		if (shader->GetRTTI() == &gShaderRtti33d49d8) {
			return shader;
		}
	} while (i != 0);

	return Function1519a90();
}

// 0x224530: attaches a fresh effect shader property to every geometry in the subtree that has
// no shader yet, then descends into the children of nodes whose bound carries a radius.
void NiNode::Function224530()
{
	BSGeometry* geometry = AsGeometry();
	if (geometry && !geometry->shader) {
		BSEffectShaderProperty* property = new BSEffectShaderProperty;
		property->SetFlags(0x30, true);
		geometry->SetProperty(property);
		return;
	}

	NiNode* node = AsNode();
	if (!node || node->worldBound.radiusRaw == 0) {
		return;
	}

	for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
		NiAVObject* child = node->children._data[i];
		if (child) {
			static_cast<NiNode*>(child)->Function224530();
		}
	}
}

// ---- temporary EH experiments (removed before submission) ----
inline BSEffectShaderProperty* ExperimentCreateProperty()
{
	return new BSEffectShaderProperty;
}

void NiNode::ExperimentInlineHelper()
{
	BSGeometry* geometry = AsGeometry();
	if (geometry && !geometry->shader) {
		BSEffectShaderProperty* property = ExperimentCreateProperty();
		property->SetFlags(0x30, true);
		geometry->SetProperty(property);
		return;
	}
	NiNode* node = AsNode();
	if (!node || node->worldBound.radiusRaw == 0) {
		return;
	}
	for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
		NiAVObject* child = node->children._data[i];
		if (child) {
			static_cast<NiNode*>(child)->ExperimentInlineHelper();
		}
	}
}

void NiNode::ExperimentTwoStep()
{
	BSGeometry* geometry = AsGeometry();
	if (geometry && !geometry->shader) {
		BSEffectShaderProperty* property;
		property = new BSEffectShaderProperty;
		property->SetFlags(0x30, true);
		geometry->SetProperty(property);
		return;
	}
	NiNode* node = AsNode();
	if (!node || node->worldBound.radiusRaw == 0) {
		return;
	}
	for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
		NiAVObject* child = node->children._data[i];
		if (child) {
			static_cast<NiNode*>(child)->ExperimentTwoStep();
		}
	}
}

void NiNode::ExperimentDirectTemporary()
{
	BSGeometry* geometry = AsGeometry();
	if (geometry && !geometry->shader) {
		geometry->SetProperty(new BSEffectShaderProperty);
		return;
	}
	NiNode* node = AsNode();
	if (!node || node->worldBound.radiusRaw == 0) {
		return;
	}
	for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
		NiAVObject* child = node->children._data[i];
		if (child) {
			static_cast<NiNode*>(child)->ExperimentDirectTemporary();
		}
	}
}

void NiNode::ExperimentThrowNew()
{
	BSGeometry* geometry = AsGeometry();
	if (geometry && !geometry->shader) {
		BSEffectShaderPropertyThrow* property = new BSEffectShaderPropertyThrow;
		property->SetFlags(0x30, true);
		SetProperty(geometry, property);
		return;
	}
	NiNode* node = AsNode();
	if (!node || node->worldBound.radiusRaw == 0) {
		return;
	}
	for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
		NiAVObject* child = node->children._data[i];
		if (child) {
			static_cast<NiNode*>(child)->ExperimentThrowNew();
		}
	}
}

void NiNode::ExperimentVirtDtor()
{
	BSGeometry* geometry = AsGeometry();
	if (geometry && !geometry->shader) {
		BSEffectShaderPropertyVirt* property = new BSEffectShaderPropertyVirt;
		property->SetFlags(0x30, true);
		SetProperty(geometry, property);
		return;
	}
	NiNode* node = AsNode();
	if (!node || node->worldBound.radiusRaw == 0) {
		return;
	}
	for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
		NiAVObject* child = node->children._data[i];
		if (child) {
			static_cast<NiNode*>(child)->ExperimentVirtDtor();
		}
	}
}
