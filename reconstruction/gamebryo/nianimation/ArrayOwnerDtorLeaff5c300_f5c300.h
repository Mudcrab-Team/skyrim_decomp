// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: twin of the matched 0xf88f50 (reconstruction/gamebryo/nianimation/ArrayOwnerDtorLeaff88f50_f88f50.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// NiTextKeyExtraData: SIBLING(fo4-private@1b765c70, author-permission); name lead, identity unproven
// Stand-in types and fields: GUESS(low); offsets and element size observed on the target.
#pragma once
#include <cstdint>
void operator delete[](void*, unsigned __int64) noexcept;
struct ArrayOwnerElementf5c300
{
    std::uint8_t unk10[0x10];
    ~ArrayOwnerElementf5c300();
    std::uint32_t state[4];
};
class ArrayOwnerBasef5c300
{
public:
    virtual ~ArrayOwnerBasef5c300();
    std::uint8_t state[0x18];
};
class ArrayOwnerDtorLeaff5c300 : public ArrayOwnerBasef5c300
{
public:
    ~ArrayOwnerDtorLeaff5c300() override;
    ArrayOwnerElementf5c300* elements;
};
