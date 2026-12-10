// Source exposure: community-headers (declarations and member names); the forms are checked by compare through their callers.
// Code origin: adapted from CharmedBaryon/CommonLibSSE-NG b93280e include/RE/N/NiSmartPointer.h (MIT); the adapted bodies are listed on the next line.
// Adapted bodies: NiPointer::{NiPointer, ~NiPointer, get, operator->, operator*} follow NG include/RE/N/NiSmartPointer.h (MIT). NiPointer::operator=(const NiPointer&) is the NG
// operator of that signature, written here as a call to operator=(T*). NG has no raw-pointer assignment: NiPointer::operator=(T*) is modelled on NG's reset(Y*), and reads the
// old pointer before the compare, the order docs/cookbook-notes/73c350-nipointer-cache-old-before-inc.md records. NiPointer::operator T* is original to this project; NG has no implicit conversion to T*.
// ~NiPointer and operator* are also similar to the sibling bodies below, which were not opened while writing them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer, not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer, not opened)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant_helpers_variant.cpp:126 (similar body: NiPointer::operator*, not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:40412 (similar body: NiPointer::operator*, not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, _ptr, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

// A smart pointer that holds one reference to an object counted by NiRefObject
// (gamebryo/nimain/NiObject.h) or BSHandleRefObject (bscore/BSHandleRefObject.h). T needs
// IncRefCount and DecRefCount only where a member that uses them is instantiated.
// Include this header; do not declare NiPointer again in a unit. NiObjectNET.h still declares an older
// copy (member `pointer`); it is the next one to move onto this header.
template <class T>
class NiPointer
{
public:
	NiPointer() = default;

	NiPointer(T* a_ptr) : _ptr(a_ptr)
	{
		if (_ptr) {
			_ptr->IncRefCount();
		}
	}

	NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
	{
		if (_ptr) {
			_ptr->IncRefCount();
		}
	}

	~NiPointer()
	{
		if (_ptr) {
			_ptr->DecRefCount();
		}
	}

	NiPointer& operator=(T* a_ptr)
	{
		T* old = _ptr;
		if (old != a_ptr) {
			if (a_ptr) {
				a_ptr->IncRefCount();
			}
			_ptr = a_ptr;
			if (old) {
				old->DecRefCount();
			}
		}
		return *this;
	}

	NiPointer& operator=(const NiPointer& a_rhs)
	{
		return operator=(a_rhs._ptr);
	}

	T* get() const { return _ptr; }
	T* operator->() const { return _ptr; }
	T& operator*() const { return *_ptr; }
	operator T*() const { return _ptr; }

	T* _ptr{ nullptr };  // 00
};
