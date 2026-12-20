// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd14810 GASObjectInterface::ToASCharacter
// 0xd12890 GASObject::GASObjectInterface_04
// 0xd126f0 GASObjectInterface::Functiond126f0
// 0xd13570 GASObject::Functiond13570
// 0xd14290 GASObject::Functiond14290
// Adapted bodies: none
#include "GASObject.h"
#include "GFxASCharacter.h"

// Returns this object as a character when its type says it is one, otherwise null.
GFxASCharacter* GASObjectInterface::ToASCharacter()
{
    return GetObjectType() == kObject_ASCharacter ? static_cast<GFxASCharacter*>(this) : nullptr;
}

// CommonLib's slot name; the CrashLogger PDB spells the same slot with a Func prefix.
void GASObject::GASObjectInterface_04(GASEnvironment* a_env, const GASString& a_name, GASValue* a_value)
{
    // The environment form forwards to the string-context form.
    GASObjectInterface_0B(&a_env->stringContext, a_name, a_value);
}

GASObject* GASObjectInterface::Functiond126f0(GASObjectInterface* a_obj, GASStringContext* a_stringContext, const GASString& a_name)
{
    while (a_obj) {
        if (a_obj->GASObjectInterface_09(a_stringContext, a_name, false)) {
            return static_cast<GASObject*>(a_obj);
        }
        a_obj = a_obj->__proto__;
    }
    return nullptr;
}

// Walks the prototype chain from the embedded object; with the flag each node is asked,
// without it the chain is searched for the given object.
bool GASObject::Functiond13570(GASObject* a_object, GASObject* a_other, bool a_flag)
{
    for (GASObject* p = reinterpret_cast<GASObject*>(reinterpret_cast<char*>(this) - 0x20); p; p = p->__proto__) {
        if (a_flag) {
            if (p->Unk_05(a_object, a_other)) {
                return true;
            }
        } else if (p == a_other) {
            return true;
        }
    }
    return false;
}

namespace
{
// Flag record handed to the member lookup; the trailing bytes are the opaque payload
// the lookup fills in.
struct MemberFlags
{
    bool m_set;
    bool m_value;
    char payload[0x16];
};

// Stand-in declarations for the lookup that consumes the flag record and for its cleanup.
void LookupMember(void* a_target, GASObject* a_other, MemberFlags* a_flags);
void ReleaseMemberFlags(MemberFlags* a_flags);

// Vtable view of the object used by the member lookup below: the lookup sits at the same
// slot as GASObject::Unk_05 but takes the flag record as its third argument.
class MemberLookupView
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual bool Lookup(GASObject* a_object, GASObject* a_other, MemberFlags* a_flags);
};
}

// Asks the object whether it knows the member; when it does, the flag record is filled
// and handed to the lookup together with the embedded table.
bool GASObject::Functiond14290(GASObject* a_object, GASObject* a_other, bool a_flag)
{
    MemberFlags flags;
    flags.m_set = false;
    flags.m_value = false;
    bool found;
    if (reinterpret_cast<MemberLookupView*>(this)->Lookup(a_object, a_other, &flags)) {
        flags.m_value = a_flag;
        LookupMember(reinterpret_cast<char*>(this) + 0x18, a_other, &flags);
        found = true;
    } else {
        found = false;
    }
    ReleaseMemberFlags(&flags);
    return found;
}
