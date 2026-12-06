// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: adapted from the CC0-1.0 sibling RemoveAll loop cited below.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// Adapted bodies: RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
#pragma once
#include <cstddef>
#include <cstdint>

template <class T>
class SimpleListNode {
public:
    ~SimpleListNode() { RemoveAll(0, 0); }
    void RemoveAll(void (*a_delete)(SimpleListNode*, void*), void* a_data) {
        while (m_pkNext) {
            SimpleListNode* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = 0;
            if (a_delete) {
                a_delete(m_pkNext, a_data);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }
    T m_item;
    SimpleListNode* m_pkNext;
};

struct Tag_17bfd0;
struct Tag_18ec50;
struct Tag_1c6f30;
struct Tag_1d0a70;
struct Tag_240480;
struct Tag_24fbc0;
struct Tag_3f0880;
struct Tag_3f4560;
struct Tag_5be9a0;
struct Tag_5bea30;
struct Tag_5f2390;
struct Tag_6d07c0;
struct Tag_735990;
struct Tag_eb40b0;

struct SimpleListDeletingDtor {
    static void Delete_17bfd0(SimpleListNode<Tag_17bfd0*>* p);
    static void Delete_18ec50(SimpleListNode<Tag_18ec50*>* p);
    static void Delete_1c6f30(SimpleListNode<Tag_1c6f30*>* p);
    static void Delete_1d0a70(SimpleListNode<Tag_1d0a70*>* p);
    static void Delete_240480(SimpleListNode<Tag_240480*>* p);
    static void Delete_24fbc0(SimpleListNode<Tag_24fbc0*>* p);
    static void Delete_3f0880(SimpleListNode<Tag_3f0880*>* p);
    static void Delete_3f4560(SimpleListNode<Tag_3f4560*>* p);
    static void Delete_5be9a0(SimpleListNode<Tag_5be9a0*>* p);
    static void Delete_5bea30(SimpleListNode<Tag_5bea30*>* p);
    static void Delete_5f2390(SimpleListNode<Tag_5f2390*>* p);
    static void Delete_6d07c0(SimpleListNode<Tag_6d07c0*>* p);
    static void Delete_735990(SimpleListNode<Tag_735990*>* p);
    static void Delete_eb40b0(SimpleListNode<Tag_eb40b0*>* p);
};
