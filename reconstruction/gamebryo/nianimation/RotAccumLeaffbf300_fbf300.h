// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: twin of the matched 0xf8c310 (reconstruction/gamebryo/nianimation/RotAccumLeaff8c310_f8c310.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// BSRotAccumTransfInterpolator: SIBLING(fo4-private@1b765c70, author-permission); name lead, identity unproven
// Stand-in types and fields: GUESS(low); member offsets observed on the target
#pragma once
#include <cstdint>

struct RotReference;
struct RotReferenceTable
{
    void* unknown00;
    void (*destroy)(RotReference*);
};
struct RotReference
{
    RotReferenceTable* table;
    // volatile: the target updates the reference count atomically.
    volatile long count;
};
struct RotReferencePtr
{
    ~RotReferencePtr();
    RotReference* value;
};
class RotAccumBase
{
public:
    virtual ~RotAccumBase();
    std::uint8_t state[0x30];
};
class RotAccumLeaffbf300 : public RotAccumBase
{
public:
    std::uint8_t unk38[0x10];
    ~RotAccumLeaffbf300() override;
    RotReferencePtr reference;
};
