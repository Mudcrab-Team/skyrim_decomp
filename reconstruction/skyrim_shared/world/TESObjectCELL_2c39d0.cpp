// 0x2c39d0 TESObjectCELL::Function2c39d0
// CI hash: 0x2c39d0 ?Function2c39d0@TESObjectCELL@@QEAAXPEAVTESWorldSpace@@@Z
// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from binary analysis.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
// Labels: v2
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2c39d0, Function2cf550, Function311510, TestBit: GUESS(low)
#include "TESObjectCELL_2c39d0.h"

struct Tuple2cf550 {
    TESWorldSpace**                 oldWorld;  // 00
    bool*                           ignored;   // 08
    TESWorldSpace**                 newWorld;  // 10
    TESObjectCELL*                  cell;      // 18
    BSTArray<NiPointer<TESObjectREFR>>* refs;  // 20
};

struct Functor2cf550 {
    Tuple2cf550* tuple;  // 00
};

void Function2cf550(std::uint8_t* a_references, Functor2cf550& a_fn);

void TESObjectCELL::Function2c39d0(TESWorldSpace* a_world)
{
    if ((cellFlags & 1) || worldSpace == a_world) {
        return;
    }
    TESWorldSpace* oldWorld = worldSpace;
    worldSpace = a_world;
    bool ignored = TestBit(formFlags, 0xD);
    if (!oldWorld || !a_world) {
        return;
    }
    BSTArray<NiPointer<TESObjectREFR>> refs(16);
    spinLock.Lock(0);
    Tuple2cf550   tuple{ &oldWorld, &ignored, &a_world, this, &refs };
    Functor2cf550 fn{ &tuple };
    Function2cf550(&references, fn);
    for (std::uint32_t i = 0; i < refs.size; ++i) {
        TESObjectREFR* ref = refs[i]._ptr;
        oldWorld->Function311510(ref);
    }
    spinLock.Unlock();
}
