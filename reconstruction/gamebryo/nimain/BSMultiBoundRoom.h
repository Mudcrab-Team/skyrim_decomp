// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BSMultiBoundRoom: EXE_RTTI
// RegisterStreamables: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
// Functionfce6e0, ClearListNoexcept, Functionfce4e0: GUESS(low); list-clearing callee, wrapper and compared placeholder
void Functionfce6e0(void* a_list);
// ClearListNoexcept: GUESS(low); noexcept wrapper around the clearing call
// noexcept: the target's exception data has a terminate state covering this call
inline void ClearListNoexcept(void* a_list) noexcept { Functionfce6e0(a_list); }
// RegisterStreamables: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class BSMultiBoundRoom
{
public:
    virtual std::uint8_t RegisterStreamables() const;
    // CreateClone, LoadBinary, LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on NiObject there and inherited, not declared on this class
    virtual void* CreateClone(void* a_cloning);
    virtual void LoadBinary(void* a_stream);
    virtual void LinkObject(void* a_stream);
    void Functionfce4e0() noexcept;  // compared: 0xfce4e0
};
