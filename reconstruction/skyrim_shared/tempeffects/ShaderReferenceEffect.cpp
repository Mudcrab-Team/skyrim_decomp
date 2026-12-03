// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written for this reconstruction from the listing; bit test on a flags member.
// Adapted bodies: ShaderReferenceEffect::NiPointer::~NiPointer parallels momusdigital/f3_decomp@f5bac1b (CC0-1.0), src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906
// 0x5e2250 ShaderReferenceEffect::Function5e2250
// Cookbook: 0x5e2250 29
// 0x5e2320 ShaderReferenceEffect::Function5e2320
// 0x5dfed0 ShaderReferenceEffect::GetStackable
// Drafted by v-macrev, assisted by claude-sonnet-5-5.
#include "ShaderReferenceEffect.h"
#include <intrin.h>

template <class T>
ShaderReferenceEffect::NiPointer<T>::~NiPointer()
{
    T* p = ptr;
    if (p) {
        const std::uint32_t remaining = _InterlockedDecrement(&p->refCount);  // atomic reference count decrement
        if (remaining == 0) {
            p->DeleteThis();
        }
    }
}

void ShaderReferenceEffect::Function5e2250(TextureRequestArray* a_array, bool a_free)
{
    TextureRequest* p = a_array->data;
    if (p) {
        std::uint32_t count = a_array->size;
        if (count) {
            std::uint64_t n = count;
            do {
                p->~TextureRequest();
                ++p;
            } while (--n);
        }
        if (a_free) {
            BSTArrayHeap_Release_ce0ed0(a_array);
        }
        a_array->size = 0;
    }
}
// GetStackable: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t ShaderReferenceEffect::GetStackable() const
{
    return 0x1;
}

bool ShaderReferenceEffect::Function5e2320() const
{
    return (flags >> 1) & 1;
}
