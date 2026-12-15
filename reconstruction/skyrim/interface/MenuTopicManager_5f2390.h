// Source exposure: mixed (the project's own BSSimpleList header; the pinned image listing).
// Code origin: same template body as the accepted BSSimpleList reconstruction in this tree, re-instantiated; checked against the pinned image listing.
// BSSimpleList, m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// Unk5f2390Item: GUESS(low); the element type is unknown, only that it is a pointer
// MenuTopicManager: CRASHLOGGER_PDB(59818@2026.10.24); opaque view only, because the queue named this unit after the class it grouped the address under while the reconstructed body is a BSSimpleList<T> deleting destructor
#pragma once

#include <cstdint>

struct Unk5f2390Item;

class MenuTopicManager
{
public:
    std::uint8_t unknown00[0xD8];
};
static_assert(sizeof(MenuTopicManager) == 0xD8, "MenuTopicManager size");


template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

template <class T>
inline void BSSimpleList<T>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    while (m_pkNext) {
        BSSimpleList* next = m_pkNext->m_pkNext;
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

template <class T>
inline BSSimpleList<T>::~BSSimpleList()
{
    RemoveAll(0, 0);
}
