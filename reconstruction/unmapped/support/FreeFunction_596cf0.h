// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Message596cf0, String596cf0, ContentKey596cf0, Menu596cf0, g_menu3210fb0, g_other3210eb8, Handle251_59ab70, Handle252_59a760, Handle253_59a920, Handle256_599280, Parse59a2f0, Find597320, Notify5988a0, Notify598020, OnMissing5985d0, OnMissing597d50, OnError598f10, OnError598e00, OnFallback598cd0, OnFallback598330, OnComplete598760, OnComplete597ee0, Process599040, Function596cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Message596cf0
{
    std::uint32_t type;  // 00
};

struct String596cf0
{
    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String596cf0) == 0x10, "String596cf0 size");

struct ContentKey596cf0
{
    ContentKey596cf0();                               // rva: 0x125ac80
    ContentKey596cf0(const ContentKey596cf0& a_other);  // rva: 0x584b00
    ~ContentKey596cf0();                              // rva: 0x125ad10

    std::int32_t unk00;   // 00
    std::int32_t unk04;   // 04
    String596cf0 first;   // 08
    String596cf0 second;  // 18
};
static_assert(sizeof(ContentKey596cf0) == 0x28, "ContentKey596cf0 size");

class Menu596cf0
{
public:
    void SetState(std::int32_t a_state);  // rva: 0x57f5d0
};

extern Menu596cf0* g_menu3210fb0;   // data: 0x3210fb0
extern void*       g_other3210eb8;  // data: 0x3210eb8

bool         Handle251_59ab70(std::shared_ptr<Message596cf0> a_msg);  // rva: 0x59ab70
bool         Handle252_59a760(std::shared_ptr<Message596cf0> a_msg);  // rva: 0x59a760
bool         Handle253_59a920(std::shared_ptr<Message596cf0> a_msg);  // rva: 0x59a920
bool         Handle256_599280(std::shared_ptr<Message596cf0> a_msg);  // rva: 0x599280
std::int32_t Parse59a2f0(std::shared_ptr<Message596cf0> a_msg, ContentKey596cf0& a_key, std::uint64_t& a_flags);  // rva: 0x59a2f0
std::int64_t Find597320(const ContentKey596cf0& a_key, std::int32_t a_typeA, std::int32_t a_typeB);  // rva: 0x597320
void         Notify5988a0(ContentKey596cf0 a_key, std::int64_t a_index);  // rva: 0x5988a0
void         Notify598020(const ContentKey596cf0& a_key, std::int64_t a_index);  // rva: 0x598020
void         OnMissing5985d0();  // rva: 0x5985d0
void         OnMissing597d50();  // rva: 0x597d50
void         OnError598f10();  // rva: 0x598f10
void         OnError598e00();  // rva: 0x598e00
void         OnFallback598cd0(std::int32_t a_code);  // rva: 0x598cd0
void         OnFallback598330();  // rva: 0x598330
void         OnComplete598760(std::int32_t a_arg0, std::int32_t a_arg1);  // rva: 0x598760
void         OnComplete597ee0(std::int32_t a_arg0, std::int32_t a_arg1);  // rva: 0x597ee0
void         Process599040(std::shared_ptr<Message596cf0> a_msg);  // rva: 0x599040

bool Function596cf0(std::shared_ptr<Message596cf0> a_msg);  // compared: 0x596cf0
