// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// SetUpDependencies, ~NiLookAtInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)

class BSFixedString
{
public:
	BSFixedString(const char* data);
	~BSFixedString();
	void Copy(const BSFixedString& source);

	// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	const char* _data;
};

// NiObjectNET name field: GUESS(low) STANDIN; only m_name offset is used
struct NiObjectNET
{
	std::uint8_t unk00[0x10];  // 00
	const char* m_name;        // 10
};

class NiInterpolator
{
public:
	virtual ~NiInterpolator();

private:
	std::uint8_t unk08[0x10];  // 08
};

template <class T>
class NiPointer
{
public:
	~NiPointer();

private:
	T* _ptr;
};

class NiLookAtInterpolator : public NiInterpolator
{
public:
	virtual std::uint8_t IsTransformValueSupported() const;
	// SetUpDependencies: CRASHLOGGER_PDB(59818@2026.10.24)
	virtual bool SetUpDependencies();
	// dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
	~NiLookAtInterpolator() override;

private:
	std::uint8_t unk18[0x8];      // 18
	NiObjectNET* m_pkLookAt;       // 20
	BSFixedString m_kLookAtName;   // 28
	std::uint8_t unk30[0x20];      // 30
	NiPointer<NiInterpolator> m_pItems[3]; // 50
};

extern const BSFixedString emptyLookAtName;
