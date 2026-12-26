// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: enqueue.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfa3f0 enqueue
// CI hash: 0xbfa3f0 ?enqueue@?$hkQueue_bfa3f0@UJobQueueEntry@hkJobQueue_bfa3f0@@@@QEAAXAEBUJobQueueEntry@hkJobQueue_bfa3f0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418f0000_1_o2.cpp:353
// Adapted bodies: enqueue, from src/f4staging/f4blk_1418f0000_1_o2.cpp (0x1418f1900) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bfa3f0.h"

// TODO: sentence
template <>
void hkQueue_bfa3f0<hkJobQueue_bfa3f0::JobQueueEntry>::enqueue(const hkJobQueue_bfa3f0::JobQueueEntry& element)
{
    if (m_elementsInUse >= m_capacity) {
        if (m_capacity == 0) {
            setCapacity(8);
        } else {
            setCapacity(m_capacity * 2);
        }
    }
    if (m_tail == m_capacity) {
        m_tail = 0;
    }
    m_data[m_tail] = element;
    ++m_tail;
    ++m_elementsInUse;
}
