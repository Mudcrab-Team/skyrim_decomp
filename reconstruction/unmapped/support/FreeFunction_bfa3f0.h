// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: enqueue.
// enqueue, hkJob_bfa3f0, hkQueue_bfa3f0, setCapacity, element: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkJobQueue_bfa3f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkJobQueue (bshavok/hkJobQueue_bf9f60.h): as the sibling has it
#pragma once

#include <cstdint>

struct hkJob_bfa3f0;
class hkJobQueue_bfa3f0;

// TODO: as the sibling has the class: check the places, keep what the code uses
struct hkJob_bfa3f0
{
    std::uint64_t m_unk00;
    std::uint64_t m_unk08;
};

// TODO: as the sibling has the class: check the places, keep what the code uses
class hkJobQueue_bfa3f0
{
  public:
    struct JobQueueEntry : public hkJob_bfa3f0
    {
        std::uint8_t m_data[240];
    };
};

// TODO: as the sibling has the class: check the places, keep what the code uses
template <class T>
class hkQueue_bfa3f0
{
  public:
    void setCapacity(int n);
    void enqueue(const T& element);
    T* m_data;
    int m_capacity;
    int m_head;
    int m_tail;
    int m_elementsInUse;
};

// TODO: sentence
template <>
void hkQueue_bfa3f0<hkJobQueue_bfa3f0::JobQueueEntry>::enqueue(const hkJobQueue_bfa3f0::JobQueueEntry& element);
