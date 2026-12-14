// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiLookAtInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SetUpDependencies, SetUpDependencies: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::Copy, emptyLookAtName, lookAt, targetName, name: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); shape and names; BSFixedString layout and NiAVObject name offset: GUESS(low)
// NiAVObject, unknown00: GUESS(low)
#pragma once
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_string);
    ~BSFixedString();
    void Copy(const BSFixedString& a_rhs);

    const char* value;
};
extern const BSFixedString emptyLookAtName;

class NiAVObject
{
public:
    std::uint8_t unknown00[0x10];
    BSFixedString name;  // 10
};

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiLookAtInterpolator
{
public:
    virtual std::uint8_t IsTransformValueSupported() const;
    bool SetUpDependencies();

    std::uint8_t unknown08[0x18];  // 08
    NiAVObject* lookAt;            // 20
    BSFixedString targetName;      // 28
    std::uint8_t unknown30[0x38];  // 30
};
