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

struct EhBSTMultiArrayDtor {
    struct Host_5eab40 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_5eab40();
    };
    struct Host_62be10 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_62be10();
    };
    struct Host_660460 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_660460();
    };
    struct Host_660520 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_660520();
    };
    struct Host_6605e0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_6605e0();
    };
    struct Host_735010 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_735010();
    };
    struct Host_768000 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_768000();
    };
    struct Host_7680c0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_7680c0();
    };
    struct Host_768180 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_768180();
    };
    struct Host_7e0b90 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_7e0b90();
    };
    struct Host_9ec7b0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_9ec7b0();
    };
    struct Host_bd7fd0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_bd7fd0();
    };
    struct Host_bd8090 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_bd8090();
    };
    struct Host_cdeaa0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_cdeaa0();
    };
    struct Host_ce1c20 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_ce1c20();
    };
    struct Host_ceb4a0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_ceb4a0();
    };
    struct Host_cf26b0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_cf26b0();
    };
    struct Host_cfa1b0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_cfa1b0();
    };
    struct Host_cfa270 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_cfa270();
    };
    struct Host_cfbe50 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_cfbe50();
    };
    struct Host_d02f90 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_d02f90();
    };
    struct Host_ec9de0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_ec9de0();
    };
    struct Host_ed0430 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_ed0430();
    };
    struct Host_ed04f0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_ed04f0();
    };
    struct Host_ed05b0 {
        BSTArrayTrivial a0;
        BSTArrayTrivial a1;
        BSTArrayTrivial a2;
        ~Host_ed05b0();
    };
};
