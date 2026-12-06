// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x1116f0 EhBSTArrayElemDtor::Host_1116f0::~Host_1116f0
// CI hash: 0x1116f0 ??1Host_1116f0@EhBSTArrayElemDtor@@QEAA@XZ
// 0x1c6510 EhBSTArrayElemDtor::Host_1c6510::~Host_1c6510
// CI hash: 0x1c6510 ??1Host_1c6510@EhBSTArrayElemDtor@@QEAA@XZ
// 0x36d440 EhBSTArrayElemDtor::Host_36d440::~Host_36d440
// CI hash: 0x36d440 ??1Host_36d440@EhBSTArrayElemDtor@@QEAA@XZ
// 0x383810 EhBSTArrayElemDtor::Host_383810::~Host_383810
// CI hash: 0x383810 ??1Host_383810@EhBSTArrayElemDtor@@QEAA@XZ
// 0x3eb2c0 EhBSTArrayElemDtor::Host_3eb2c0::~Host_3eb2c0
// CI hash: 0x3eb2c0 ??1Host_3eb2c0@EhBSTArrayElemDtor@@QEAA@XZ
// 0x4f3660 EhBSTArrayElemDtor::Host_4f3660::~Host_4f3660
// CI hash: 0x4f3660 ??1Host_4f3660@EhBSTArrayElemDtor@@QEAA@XZ
// 0x585610 EhBSTArrayElemDtor::Host_585610::~Host_585610
// CI hash: 0x585610 ??1Host_585610@EhBSTArrayElemDtor@@QEAA@XZ
// 0x611900 EhBSTArrayElemDtor::Host_611900::~Host_611900
// CI hash: 0x611900 ??1Host_611900@EhBSTArrayElemDtor@@QEAA@XZ
// 0x79a100 EhBSTArrayElemDtor::Host_79a100::~Host_79a100
// CI hash: 0x79a100 ??1Host_79a100@EhBSTArrayElemDtor@@QEAA@XZ
// 0x8e73c0 EhBSTArrayElemDtor::Host_8e73c0::~Host_8e73c0
// CI hash: 0x8e73c0 ??1Host_8e73c0@EhBSTArrayElemDtor@@QEAA@XZ
// 0x9727f0 EhBSTArrayElemDtor::Host_9727f0::~Host_9727f0
// CI hash: 0x9727f0 ??1Host_9727f0@EhBSTArrayElemDtor@@QEAA@XZ
// 0xcf2550 EhBSTArrayElemDtor::Host_cf2550::~Host_cf2550
// CI hash: 0xcf2550 ??1Host_cf2550@EhBSTArrayElemDtor@@QEAA@XZ
// 0x11dc6f0 EhBSTArrayElemDtor::Host_11dc6f0::~Host_11dc6f0
// CI hash: 0x11dc6f0 ??1Host_11dc6f0@EhBSTArrayElemDtor@@QEAA@XZ
// 0x14c6910 EhBSTArrayElemDtor::Host_14c6910::~Host_14c6910
// CI hash: 0x14c6910 ??1Host_14c6910@EhBSTArrayElemDtor@@QEAA@XZ
// 0x14c6b10 EhBSTArrayElemDtor::Host_14c6b10::~Host_14c6b10
// CI hash: 0x14c6b10 ??1Host_14c6b10@EhBSTArrayElemDtor@@QEAA@XZ
// 0x14c6c10 EhBSTArrayElemDtor::Host_14c6c10::~Host_14c6c10
// CI hash: 0x14c6c10 ??1Host_14c6c10@EhBSTArrayElemDtor@@QEAA@XZ
#include "EhBSTArrayElemDtor.h"

// Destroy BSTArray elements (stride 0x28) and release buffer.
EhBSTArrayElemDtor::Host_1116f0::~Host_1116f0()
{
    Elem_1116f0* p = static_cast<Elem_1116f0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_1116f0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x8) and release buffer.
EhBSTArrayElemDtor::Host_1c6510::~Host_1c6510()
{
    Elem_1c6510* p = static_cast<Elem_1c6510*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_1c6510();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x28) and release buffer.
EhBSTArrayElemDtor::Host_36d440::~Host_36d440()
{
    Elem_36d440* p = static_cast<Elem_36d440*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_36d440();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x8) and release buffer.
EhBSTArrayElemDtor::Host_383810::~Host_383810()
{
    Elem_383810* p = static_cast<Elem_383810*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_383810();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x8) and release buffer.
EhBSTArrayElemDtor::Host_3eb2c0::~Host_3eb2c0()
{
    Elem_3eb2c0* p = static_cast<Elem_3eb2c0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_3eb2c0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x30) and release buffer.
EhBSTArrayElemDtor::Host_4f3660::~Host_4f3660()
{
    Elem_4f3660* p = static_cast<Elem_4f3660*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_4f3660();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x28) and release buffer.
EhBSTArrayElemDtor::Host_585610::~Host_585610()
{
    Elem_585610* p = static_cast<Elem_585610*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_585610();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x40) and release buffer.
EhBSTArrayElemDtor::Host_611900::~Host_611900()
{
    Elem_611900* p = static_cast<Elem_611900*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_611900();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x40) and release buffer.
EhBSTArrayElemDtor::Host_79a100::~Host_79a100()
{
    Elem_79a100* p = static_cast<Elem_79a100*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_79a100();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x40) and release buffer.
EhBSTArrayElemDtor::Host_8e73c0::~Host_8e73c0()
{
    Elem_8e73c0* p = static_cast<Elem_8e73c0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_8e73c0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x8) and release buffer.
EhBSTArrayElemDtor::Host_9727f0::~Host_9727f0()
{
    Elem_9727f0* p = static_cast<Elem_9727f0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_9727f0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x18) and release buffer.
EhBSTArrayElemDtor::Host_cf2550::~Host_cf2550()
{
    Elem_cf2550* p = static_cast<Elem_cf2550*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_cf2550();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x48) and release buffer.
EhBSTArrayElemDtor::Host_11dc6f0::~Host_11dc6f0()
{
    Elem_11dc6f0* p = static_cast<Elem_11dc6f0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_11dc6f0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x18) and release buffer.
EhBSTArrayElemDtor::Host_14c6910::~Host_14c6910()
{
    Elem_14c6910* p = static_cast<Elem_14c6910*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_14c6910();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x8) and release buffer.
EhBSTArrayElemDtor::Host_14c6b10::~Host_14c6b10()
{
    Elem_14c6b10* p = static_cast<Elem_14c6b10*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_14c6b10();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSTArray elements (stride 0x8) and release buffer.
EhBSTArrayElemDtor::Host_14c6c10::~Host_14c6c10()
{
    Elem_14c6c10* p = static_cast<Elem_14c6c10*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_14c6c10();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

