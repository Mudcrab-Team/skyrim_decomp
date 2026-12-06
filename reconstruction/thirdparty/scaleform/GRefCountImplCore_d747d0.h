// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// Base0, Base1, Member28, Member50, unk08, unk10, unk20, unk24, unk28, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Base0 {
public:
    explicit Base0(bool a_flag);
    virtual ~Base0() = default;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Base0) == 0x18, "Base0 size mismatch");

class Base1 {
public:
    virtual void Virtual0() = 0;
};
static_assert(sizeof(Base1) == 0x08, "Base1 size mismatch");

class Member28 {
public:
    Member28(bool a_flag, std::uint32_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Member28) == 0x28, "Member28 size mismatch");

class Member50 {
public:
    Member50();

    std::uint64_t unk00;  // 00
};

class GRefCountImplCore : public Base0, public Base1 {
public:
    GRefCountImplCore(std::uint32_t a_value, bool a_flag);

    void Virtual0() override;

    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    Member28 unk28;       // 28
    Member50 unk50;       // 50
};
static_assert(offsetof(GRefCountImplCore, unk20) == 0x20, "unk20 offset mismatch");
static_assert(offsetof(GRefCountImplCore, unk24) == 0x24, "unk24 offset mismatch");
static_assert(offsetof(GRefCountImplCore, unk28) == 0x28, "unk28 offset mismatch");
static_assert(offsetof(GRefCountImplCore, unk50) == 0x50, "unk50 offset mismatch");
