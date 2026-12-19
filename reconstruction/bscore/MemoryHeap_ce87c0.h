// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction from the pinned image listing.
// MemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// UnitTestMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// AbstractHeapView, unk2A8, sub_CEC170: GUESS(low); the class chain and the callees are read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

// The base whose constructor is called first; its arguments arrive in this ctor's registers.
class AbstractHeapView
{
public:
    virtual ~AbstractHeapView();                                  // keeps a vtable at offset 0
    AbstractHeapView(int a, int b, int c, int d, bool e, bool f);  // callee at 0xCEBE70
};

class MemoryHeap;
void sub_CEC170(MemoryHeap* self);  // callee at 0xCEC170

// The middle object: it sets its own vptr, initialises the byte at 0x2A8 and runs its init.
class MemoryHeap : public AbstractHeapView
{
public:
    MemoryHeap(int a, int b, int c, bool d, bool e)
        : AbstractHeapView(a, b, c, 0x10000, d, e), unk2A8(0)
    {
        sub_CEC170(this);
    }

    virtual void Slot00();  // keeps a vtable at offset 0

    std::uint8_t pad00[0x2A0];
    std::uint8_t unk2A8;   // 2A8
};
static_assert(offsetof(MemoryHeap, unk2A8) == 0x2A8, "member offset");

class UnitTestMemoryHeap : public MemoryHeap
{
public:
    virtual void Slot00();  // keeps a vtable at offset 0
    UnitTestMemoryHeap(int a, int b, int c, bool d, bool e);  // compared: 0xCE87C0
};
