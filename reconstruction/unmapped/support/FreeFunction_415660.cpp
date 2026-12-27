// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x415660 Function415660
// CI hash: 0x415660 ?Function415660@@YAXPEAX@Z
// g_20db9f8: GUESS(low) STANDIN; 0x20db9f8 text not recovered
// g_20de1a8: GUESS(low) STANDIN; 0x20de1a8 text not recovered
// Adapted bodies: none
#include "FreeFunction_415660.h"

#include <cstddef>

namespace
{
    struct Block50
    {
        std::uint64_t q00;  // 00
        std::uint64_t q08;  // 08
        std::uint64_t q10;  // 10
        std::uint64_t q18;  // 18
        std::uint64_t q20;  // 20
        std::uint64_t q28;  // 28
        std::uint64_t q30;  // 30
        std::uint64_t q38;  // 38
        std::uint64_t q40;  // 40
        std::uint64_t q48;  // 48
    };
    static_assert(sizeof(Block50) == 0x50, "Block50 size");

    struct ResData415660
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint64_t unk10;  // 10
        std::uint64_t unk18;  // 18
        Block50 payload20;    // 20
    };

    struct ResObj415660
    {
        ResData415660* Lookup(std::uint32_t, const char*, const char*, std::uint32_t);  // 0x15a97da
    };

    struct SubRef415660
    {
        std::uint64_t unk000[0x10];   // 000..07F
        std::uint64_t unk080[0x10];   // 080..0FF
        std::uint64_t unk100[0x10];   // 100..17F
        std::uint64_t unk180[0x10];   // 180..1FF
        std::uint64_t unk200[0x10];   // 200..27F
        std::uint64_t unk280[0x10];   // 280..2FF
        std::uint64_t unk300[0x10];   // 300..37F
        std::uint64_t unk380[0x10];   // 380..3FF
        std::uint64_t unk400[0x10];   // 400..47F
        std::uint64_t unk480[0x10];   // 480..4FF
        std::uint64_t unk500[0x10];   // 500..57F
        std::uint64_t unk580[0x10];   // 580..5FF
        std::uint64_t unk600[0x10];   // 600..67F
        std::uint64_t unk680[0x10];   // 680..6FF
        std::uint64_t unk700[0x10];   // 700..77F
        std::uint64_t unk780[0x10];   // 780..7FF
        std::uint64_t unk800[0x10];   // 800..87F
        std::uint64_t unk880[0x04];   // 880..89F
        std::uint8_t* ptr8A0;         // 8A0
    };
    static_assert(offsetof(SubRef415660, ptr8A0) == 0x8A0, "ptr8A0 offset");

    struct Sky415660
    {
        std::uint8_t unk00[0x48];
        SubRef415660* ref48;   // 48
        std::uint8_t unk50[0x160];
        float time1B0;         // 1B0
        std::uint8_t unk1B4[0x08];
        std::uint32_t mode1BC; // 1BC
    };

    struct LockObj415660
    {
        void Enter();  // 0xce32d0
        void Leave();  // 0xce3520
    };

    struct LockGuard415660
    {
        LockObj415660* lock;
        explicit LockGuard415660(LockObj415660& a_lock) : lock(&a_lock) { a_lock.Enter(); }
        ~LockGuard415660() { lock->Leave(); }
    };

    extern "C" LockObj415660 g_lock_33d40a8;         // 0x33d40a8
    extern "C" Block50 g_saved_31df470;              // 0x31df470
    extern "C" const char g_20db9f8[];               // 0x20db9f8
    extern "C" const char g_20de1a8[];               // 0x20de1a8
    ResObj415660* __fastcall Helper_1e5860(std::uint32_t);                           // 0x1e5860
    float __fastcall Helper_419ab0(void*);                                   // 0x419ab0
    float __fastcall Helper_419d00(void*);                                   // 0x419d00
    float __fastcall Helper_419d50(void*);                                   // 0x419d50
    float __fastcall Helper_419bb0(void*);                                   // 0x419bb0
    void __fastcall Helper_4158d0(void*, std::int32_t, std::int32_t, bool, float);  // 0x4158d0
    void __fastcall Helper_419fa0(void*);                                    // 0x419fa0
    void __fastcall Helper_415b80(void*, std::int32_t, std::int32_t, bool, float);  // 0x415b80
}

// Updates sky time-of-day blending phase and dispatches phase callbacks under lock.
void Function415660(void* a_self)
{
    LockGuard415660 guard(g_lock_33d40a8);
    auto* self = static_cast<Sky415660*>(a_self);
    std::uint32_t mode = self->mode1BC;
    if (mode == 1u || mode == 2u)
    {
        return;
    }
    if (mode == 0u)
    {
        ResData415660* data = Helper_1e5860(0x167u)->Lookup(0u, g_20db9f8, g_20de1a8, 0u);
        if (data)
        {
            g_saved_31df470 = data->payload20;
        }
        return;
    }
    std::int32_t prevPhase = 0;
    bool blending = false;
    float blend = 1.0f;
    float t0 = Helper_419ab0(self);
    float t1 = Helper_419d00(self);
    float t2 = Helper_419d50(self);
    float t3 = Helper_419bb0(self);
    float cur = self->time1B0;
    std::int32_t phase;
    if (!(t0 >= cur) && !(cur >= t1))
    {
        blending = true;
        phase = 0;
        float half = (t1 - t0) * 0.5f;
        float mid = half + t0;
        if (!(cur >= mid))
        {
            blend -= (mid - cur) / half;
            prevPhase = 3;
        }
        else
        {
            blend -= (cur - mid) / half;
            prevPhase = 1;
        }
    }
    else if (!(t1 > cur) && !(cur > t2))
    {
        phase = 1;
    }
    else if (!(t2 >= cur) && !(cur >= t3))
    {
        blending = true;
        phase = 2;
        float half = (t3 - t2) * 0.5f;
        float mid = half + t2;
        if (!(cur >= mid))
        {
            blend -= (mid - cur) / half;
            prevPhase = 1;
        }
        else
        {
            blend -= (cur - mid) / half;
            prevPhase = 3;
        }
    }
    else
    {
        phase = (!(cur >= t3) && cur > t0) ? 1 : 3;
    }
    Helper_4158d0(self, phase, prevPhase, blending, blend);
    if (self->ref48)
    {
        std::uint8_t* inner = self->ref48->ptr8A0;
        Helper_419fa0(inner ? (inner + 0x20) : nullptr);
    }
    Helper_415b80(self, phase, prevPhase, blending, blend);
}
