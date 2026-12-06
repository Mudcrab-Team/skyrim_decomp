// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct BSTArrayBase {
    std::uint32_t size;
    ~BSTArrayBase();
};
struct BSTArrayHeapAllocator {
    void* data;
    std::uint32_t capacity;
    std::uint32_t pad;
    ~BSTArrayHeapAllocator();
    void Deallocate();
};

struct BSTArrayTrivial {
    BSTArrayHeapAllocator alloc;
    BSTArrayBase base;
    ~BSTArrayTrivial() {
        if (alloc.data) {
            alloc.Deallocate();
            base.size = 0u;
        }
    }
};

struct EhBSTArrayDtor {
    struct Host_1b2cb0 {
        BSTArrayTrivial arr;
        ~Host_1b2cb0();
    };
    struct Host_5226c0 {
        BSTArrayTrivial arr;
        ~Host_5226c0();
    };
    struct Host_53cf70 {
        BSTArrayTrivial arr;
        ~Host_53cf70();
    };
    struct Host_55ed40 {
        BSTArrayTrivial arr;
        ~Host_55ed40();
    };
    struct Host_603660 {
        std::uint8_t pad[0x20];
        BSTArrayTrivial arr;
        ~Host_603660();
    };
    struct Host_768780 {
        BSTArrayTrivial arr;
        ~Host_768780();
    };
    struct Host_812b80 {
        std::uint8_t pad[0x58];
        BSTArrayTrivial arr;
        ~Host_812b80();
    };
    struct Host_8ef5e0 {
        BSTArrayTrivial arr;
        ~Host_8ef5e0();
    };
    struct Host_8ef630 {
        std::uint8_t pad[0x30];
        BSTArrayTrivial arr;
        ~Host_8ef630();
    };
    struct Host_91c560 {
        BSTArrayTrivial arr;
        ~Host_91c560();
    };
    struct Host_91c5b0 {
        BSTArrayTrivial arr;
        ~Host_91c5b0();
    };
    struct Host_beb060 {
        BSTArrayTrivial arr;
        ~Host_beb060();
    };
    struct Host_10c2d00 {
        BSTArrayTrivial arr;
        ~Host_10c2d00();
    };
    struct Host_11b4fc0 {
        BSTArrayTrivial arr;
        ~Host_11b4fc0();
    };
    struct Host_1250d40 {
        BSTArrayTrivial arr;
        ~Host_1250d40();
    };
    struct Host_151d300 {
        BSTArrayTrivial arr;
        ~Host_151d300();
    };
};
