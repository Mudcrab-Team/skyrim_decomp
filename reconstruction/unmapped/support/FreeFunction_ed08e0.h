// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned08e0, Source_ed08e0, GuardBase_ed08e0, Guard_ed08e0, Slot1_ed08e0, Release, Unlock, VisitWithQuery_ed08e0, Slot3_ed08e0, Slot4_ed08e0, Visit, QueryBase_ed08e0, Query_ed08e0, Buffer_ed08e0, Current_ed08e0, filter, target, locked, manager, buffer, owner, first, second, third, handle, root, unk00, g_manager_ed08e0: GUESS(low)
#pragma once

#include <cstdint>

struct Source_ed08e0
{
    void* root;    // 00
    void* filter;  // 08
};

extern void* g_manager_ed08e0;  // external: 0x331b550

void* Current_ed08e0();  // external: 0xed2f00

struct Query_ed08e0;

struct GuardBase_ed08e0
{
    GuardBase_ed08e0() : locked(false) {}
    virtual ~GuardBase_ed08e0() { Unlock(); }
    void Unlock()
    {
        if (locked) {
            Release();
        }
    }
    virtual void Slot1_ed08e0() = 0;
    virtual void Release() = 0;
    virtual void Slot3_ed08e0() = 0;
    virtual void Slot4_ed08e0() = 0;
    virtual void Visit(void* a_target, Query_ed08e0& a_query) = 0;

    bool locked;  // 08
};

struct Guard_ed08e0 : GuardBase_ed08e0
{
    explicit Guard_ed08e0(void* a_filter) : filter(a_filter), manager(g_manager_ed08e0) {}
    void Slot1_ed08e0() override;
    void Release() override;
    void Slot3_ed08e0() override;
    void Slot4_ed08e0() override;
    void Visit(void* a_target, Query_ed08e0& a_query) override;

    void* filter;   // 10
    void* manager;  // 18
};

struct Buffer_ed08e0
{
    Buffer_ed08e0();   // external: 0xec7e70
    ~Buffer_ed08e0();  // external: 0xec7ee0

    std::uint8_t unk00[0xC0];  // 00
};

struct QueryBase_ed08e0
{
    virtual ~QueryBase_ed08e0() {}
};

struct Query_ed08e0 : QueryBase_ed08e0
{
    explicit Query_ed08e0(void* a_owner) : owner(a_owner), first(nullptr), second(0), third(nullptr), handle(Current_ed08e0()) {}
    ~Query_ed08e0() override {}

    Buffer_ed08e0 buffer;  // 08
    void* owner;           // C8
    void* first;           // D0
    std::uint32_t second;  // D8
    void* third;           // E0
    void* handle;          // E8
};

inline void VisitWithQuery_ed08e0(GuardBase_ed08e0& a_guard, void* a_target, Query_ed08e0& a_query)
{
    a_guard.Visit(a_target, a_query);
}

void Functioned08e0(const Source_ed08e0& a_source, void* a_target);  // compared: 0xed08e0
