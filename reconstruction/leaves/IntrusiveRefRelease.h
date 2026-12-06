// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Inner_49fd40 {
    ~Inner_49fd40() noexcept;
};

struct Inner_71c030 {
    ~Inner_71c030() noexcept;
};

struct Inner_eb1100 {
    ~Inner_eb1100() noexcept;
};

struct Inner_9b7100 {
    ~Inner_9b7100() noexcept;
};

struct Inner_9b7200 {
    ~Inner_9b7200() noexcept;
};

struct Inner_9cac50 {
    ~Inner_9cac50() noexcept;
};

struct Inner_9cae60 {
    ~Inner_9cae60() noexcept;
};

struct Inner_9cad00 {
    ~Inner_9cad00() noexcept;
};

struct RefObj_49fdc0 {
    volatile long refCount;
    std::uint8_t unk_mid[0x4];
    Inner_49fd40 inner;
    std::uint8_t unk_tail[0x17];
};
struct PtrHold_49fdc0 {
    RefObj_49fdc0* ptr;
    void Op49fdc0();
};

struct RefObj_71c220 {
    volatile long refCount;
    std::uint8_t unk_mid[0x4];
    Inner_71c030 inner;
    std::uint8_t unk_tail[0x27];
};
struct PtrHold_71c220 {
    RefObj_71c220* ptr;
    void Op71c220();
};

struct RefObj_9b0fd0 {
    volatile long refCount;
    std::uint8_t unk_mid[0x14];
    Inner_eb1100 inner;
    std::uint8_t unk_tail[0x7];
};
struct PtrHold_9b0fd0 {
    RefObj_9b0fd0* ptr;
    void Op9b0fd0();
};

struct RefObj_9b7390 {
    volatile long refCount;
    std::uint8_t unk_mid[0xc];
    Inner_9b7100 inner;
    std::uint8_t unk_tail[0x27];
};
struct PtrHold_9b7390 {
    RefObj_9b7390* ptr;
    void Op9b7390();
};

struct RefObj_9b73d0 {
    volatile long refCount;
    std::uint8_t unk_mid[0xc];
    Inner_9b7200 inner;
    std::uint8_t unk_tail[0x27];
};
struct PtrHold_9b73d0 {
    RefObj_9b73d0* ptr;
    void Op9b73d0();
};

struct RefObj_9b7410 {
    volatile long refCount;
    std::uint8_t unk_mid[0xc];
    Inner_9b7100 inner;
    std::uint8_t unk_tail[0x27];
};
struct PtrHold_9b7410 {
    RefObj_9b7410* ptr;
    void Op9b7410();
};

struct RefObj_9caf70 {
    volatile long refCount;
    std::uint8_t unk_mid[0x4];
    Inner_9cac50 inner;
    std::uint8_t unk_tail[0x17];
};
struct PtrHold_9caf70 {
    RefObj_9caf70* ptr;
    void Op9caf70();
};

struct RefObj_9cb000 {
    volatile long refCount;
    std::uint8_t unk_mid[0xc];
    Inner_9cae60 inner;
    std::uint8_t unk_tail[0x27];
};
struct PtrHold_9cb000 {
    RefObj_9cb000* ptr;
    void Op9cb000();
};

struct RefObj_9cb040 {
    volatile long refCount;
    std::uint8_t unk_mid[0x4];
    Inner_9cac50 inner;
    std::uint8_t unk_tail[0x17];
};
struct PtrHold_9cb040 {
    RefObj_9cb040* ptr;
    void Op9cb040();
};

struct RefObj_9ce2c0 {
    volatile long refCount;
    std::uint8_t unk_mid[0x4];
    Inner_9cad00 inner;
    std::uint8_t unk_tail[0x17];
};
struct PtrHold_9ce2c0 {
    RefObj_9ce2c0* ptr;
    void Op9ce2c0();
};

struct IntrusiveRefRelease {};
