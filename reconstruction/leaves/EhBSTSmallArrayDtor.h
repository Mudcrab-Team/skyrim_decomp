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

struct EhBSTSmallArrayDtor {
    struct SmallAlloc_36d500 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x3f8];
        void Deallocate();
    };
    struct SmallInner_36d500 {
        SmallAlloc_36d500 alloc;
        BSTArrayBase base;
        ~SmallInner_36d500() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_36d500 {
        SmallInner_36d500 inner;
        ~Host_36d500();
    };
    struct SmallAlloc_438e00 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        void Deallocate();
    };
    struct SmallInner_438e00 {
        SmallAlloc_438e00 alloc;
        BSTArrayBase base;
        ~SmallInner_438e00() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_438e00 {
        SmallInner_438e00 inner;
        ~Host_438e00();
    };
    struct SmallAlloc_4e9550 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x38];
        void Deallocate();
    };
    struct SmallInner_4e9550 {
        SmallAlloc_4e9550 alloc;
        BSTArrayBase base;
        ~SmallInner_4e9550() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_4e9550 {
        SmallInner_4e9550 inner;
        ~Host_4e9550();
    };
    struct SmallAlloc_5449a0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        void Deallocate();
    };
    struct SmallInner_5449a0 {
        SmallAlloc_5449a0 alloc;
        BSTArrayBase base;
        ~SmallInner_5449a0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_5449a0 {
        SmallInner_5449a0 inner;
        ~Host_5449a0();
    };
    struct SmallAlloc_5514f0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x40];
        void Deallocate();
    };
    struct SmallInner_5514f0 {
        SmallAlloc_5514f0 alloc;
        BSTArrayBase base;
        ~SmallInner_5514f0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_5514f0 {
        SmallInner_5514f0 inner;
        ~Host_5514f0();
    };
    struct SmallAlloc_6baa70 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        void Deallocate();
    };
    struct SmallInner_6baa70 {
        SmallAlloc_6baa70 alloc;
        BSTArrayBase base;
        ~SmallInner_6baa70() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_6baa70 {
        SmallInner_6baa70 inner;
        ~Host_6baa70();
    };
    struct SmallAlloc_71c1d0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        void Deallocate();
    };
    struct SmallInner_71c1d0 {
        SmallAlloc_71c1d0 alloc;
        BSTArrayBase base;
        ~SmallInner_71c1d0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_71c1d0 {
        SmallInner_71c1d0 inner;
        ~Host_71c1d0();
    };
    struct SmallAlloc_7687d0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x18];
        void Deallocate();
    };
    struct SmallInner_7687d0 {
        SmallAlloc_7687d0 alloc;
        BSTArrayBase base;
        ~SmallInner_7687d0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_7687d0 {
        SmallInner_7687d0 inner;
        ~Host_7687d0();
    };
    struct SmallAlloc_82b6e0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x7f8];
        void Deallocate();
    };
    struct SmallInner_82b6e0 {
        SmallAlloc_82b6e0 alloc;
        BSTArrayBase base;
        ~SmallInner_82b6e0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_82b6e0 {
        SmallInner_82b6e0 inner;
        ~Host_82b6e0();
    };
    struct SmallAlloc_863210 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x3f8];
        void Deallocate();
    };
    struct SmallInner_863210 {
        SmallAlloc_863210 alloc;
        BSTArrayBase base;
        ~SmallInner_863210() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_863210 {
        SmallInner_863210 inner;
        ~Host_863210();
    };
    struct SmallAlloc_873c50 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x18];
        void Deallocate();
    };
    struct SmallInner_873c50 {
        SmallAlloc_873c50 alloc;
        BSTArrayBase base;
        ~SmallInner_873c50() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_873c50 {
        SmallInner_873c50 inner;
        ~Host_873c50();
    };
    struct SmallAlloc_873ca0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0xf8];
        void Deallocate();
    };
    struct SmallInner_873ca0 {
        SmallAlloc_873ca0 alloc;
        BSTArrayBase base;
        ~SmallInner_873ca0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_873ca0 {
        SmallInner_873ca0 inner;
        ~Host_873ca0();
    };
    struct SmallAlloc_8af220 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x3f8];
        void Deallocate();
    };
    struct SmallInner_8af220 {
        SmallAlloc_8af220 alloc;
        BSTArrayBase base;
        ~SmallInner_8af220() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_8af220 {
        SmallInner_8af220 inner;
        ~Host_8af220();
    };
    struct SmallAlloc_8af320 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x3f8];
        void Deallocate();
    };
    struct SmallInner_8af320 {
        SmallAlloc_8af320 alloc;
        BSTArrayBase base;
        ~SmallInner_8af320() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_8af320 {
        SmallInner_8af320 inner;
        ~Host_8af320();
    };
    struct SmallAlloc_8ba2d0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x3f8];
        void Deallocate();
    };
    struct SmallInner_8ba2d0 {
        SmallAlloc_8ba2d0 alloc;
        BSTArrayBase base;
        ~SmallInner_8ba2d0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_8ba2d0 {
        SmallInner_8ba2d0 inner;
        ~Host_8ba2d0();
    };
    struct SmallAlloc_91bec0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x8];
        void Deallocate();
    };
    struct SmallInner_91bec0 {
        SmallAlloc_91bec0 alloc;
        BSTArrayBase base;
        ~SmallInner_91bec0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_91bec0 {
        SmallInner_91bec0 inner;
        ~Host_91bec0();
    };
    struct SmallAlloc_91bf10 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x8];
        void Deallocate();
    };
    struct SmallInner_91bf10 {
        SmallAlloc_91bf10 alloc;
        BSTArrayBase base;
        ~SmallInner_91bf10() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_91bf10 {
        SmallInner_91bf10 inner;
        ~Host_91bf10();
    };
    struct SmallAlloc_ce3020 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x8];
        void Deallocate();
    };
    struct SmallInner_ce3020 {
        SmallAlloc_ce3020 alloc;
        BSTArrayBase base;
        ~SmallInner_ce3020() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_ce3020 {
        SmallInner_ce3020 inner;
        ~Host_ce3020();
    };
    struct SmallAlloc_ee88f0 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        std::uint8_t tail[0x18];
        void Deallocate();
    };
    struct SmallInner_ee88f0 {
        SmallAlloc_ee88f0 alloc;
        BSTArrayBase base;
        ~SmallInner_ee88f0() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_ee88f0 {
        SmallInner_ee88f0 inner;
        ~Host_ee88f0();
    };
    struct SmallAlloc_1244d20 {
        std::uint32_t capacityFlags;
        std::uint32_t pad0;
        void* data;
        void Deallocate();
    };
    struct SmallInner_1244d20 {
        SmallAlloc_1244d20 alloc;
        BSTArrayBase base;
        ~SmallInner_1244d20() {
            void* p = (static_cast<std::int32_t>(alloc.capacityFlags) < 0) ? static_cast<void*>(&alloc.data) : alloc.data;
            if (p) {
                alloc.Deallocate();
                base.size = 0u;
            }
        }
    };
    struct Host_1244d20 {
        SmallInner_1244d20 inner;
        ~Host_1244d20();
    };
};
