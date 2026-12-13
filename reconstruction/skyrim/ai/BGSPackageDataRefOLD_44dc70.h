// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD: EXE_RTTI
// BGSPackageDataRefOLD::Function44dc70: GUESS(low); reads the stored handle and resolves the base object
// TESObjectREFR, BSHandleRefObject, TESForm, TESBoundObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, handle, refCount, kRefCountMask: GUESS(low); field names from common layout, not identity evidence
// LookupRefByHandle17ed00: GUESS(low); unresolved callee at 0x17ed00, name carries RVA
#pragma once

#include <intrin.h>
#include <cstdint>

class TESBoundObject;

// minimal TESForm view so TESObjectREFR has the right base at +0x00
class TESForm44dc70
{
public:
	virtual ~TESForm44dc70();

	std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm44dc70) == 0x20, "TESForm44dc70 size");

// minimal BSHandleRefObject view for the handle refcount
class BSHandleRefObject44dc70
{
public:
	virtual ~BSHandleRefObject44dc70();
	virtual void DeleteThis();

	void DecRefCount()
	{
		// the low bits count owners; the handle bits above them are left alone
		if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
			DeleteThis();
		}
	}

	// 08
	volatile long refCount;
	std::uint32_t gap0C;
};
static_assert(sizeof(BSHandleRefObject44dc70) == 0x10, "BSHandleRefObject44dc70 size");

// Guess: reference data at +0x40 of TESObjectREFR; only objectReference is read here.
struct OBJ_REFR_44dc70
{
	TESBoundObject* objectReference;  // 00
	std::uint8_t unk08[0x18];         // 08
};
static_assert(sizeof(OBJ_REFR_44dc70) == 0x20, "OBJ_REFR_44dc70 size");

// Guess: minimal TESObjectREFR view used by this function.
class TESObjectREFR_44dc70 : public TESForm44dc70, public BSHandleRefObject44dc70
{
public:
	std::uint8_t unk30[0x10];  // 30
	OBJ_REFR_44dc70 data;      // 40
};

template <class T>
class NiPointer44dc70
{
public:
	NiPointer44dc70() : held(nullptr) {}

	~NiPointer44dc70()
	{
		if (held) {
			held->DecRefCount();
		}
	}

	T* get() const { return held; }
	explicit operator bool() const { return held != nullptr; }
	T* operator->() const { return held; }

	// 00
	T* held;
};

// Guess: resolves a handle to a counted reference; name carries the call target RVA.
bool LookupRefByHandle17ed00(std::uint32_t& a_handle, NiPointer44dc70<TESObjectREFR_44dc70>& a_out);

class BGSPackageDataRefOLD
{
public:
	virtual void Unk00();  // 00

	// BGSPackageDataRefOLD::Function44dc70: GUESS(low); resolves the stored handle and returns the base object
	TESBoundObject* Function44dc70();

	std::uint8_t pad08[0x10];  // 08
	// handle: GUESS(low); stored ref handle copied/read by sibling functions
	std::uint32_t handle;      // 18
};
