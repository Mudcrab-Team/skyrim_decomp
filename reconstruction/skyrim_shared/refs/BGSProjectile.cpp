// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; declarations adapted from the pinned MIT community headers.
// Drafted by gpt-6.1-sol, Engineers p105 and p115. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x266030 BGSProjectile::UnClone3D
// 0x266430 BGSProjectile::GetActivateText
// 0x2656c0 BGSProjectile::InitializeData
// 0x266090 Function266090
// Code origin: Function266090 original, from the listing and community declarations only
// Function266090: GUESS(low)
// Adapted bodies: TestBit is close to the sibling helper (tools/check_origin.py similarity 0.82).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151e src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it)
#include "BGSProjectile.h"
inline bool TestBit(std::uint32_t flags,std::uint32_t bit) { return ((flags>>bit)&1)!=0; }
void BGSProjectile::UnClone3D(TESObjectREFR* ref) { UnCloneProjectile(this,ref); if(ref && ((projectileData.flagsAndType&0x7f0000)==0x40000 || !static_cast<Projectile*>(ref)->inventoryEntry || !*static_cast<void**>(static_cast<Projectile*>(ref)->inventoryEntry))) RemoveProjectileClone(this,ref); }
bool BGSProjectile::GetActivateText(TESObjectREFR* ref,BSString& text) { std::int32_t count=ref?ProjectileCount(&ref->extraList):0; if(TestBit(projectileData.flagsAndType,6)) { bool crime=ProjectileCrime(ref); if(count>1) { const char* action=TakeProjectileText; if(crime) action=StealProjectileText; auto* name=ProjectileName(ref); FormatProjectileText(&text,"%s\n%s (%i)",action,name,count); } else { const char* action=TakeProjectileText; if(crime) action=StealProjectileText; auto* name=ProjectileName(ref); FormatProjectileText(&text,"%s\n%s",action,name); } return true; } return false; }


float Function266090(const BGSProjectile* p)
{
    return p ? p->projectileData.relaunchInterval : DefaultProjectileRelaunch;
}

// Callees for Function266500 / Function266630, declared only.
std::uint32_t Functionce44e0(void* a_engine, std::int32_t a_seed);  // callee at 0xce44e0, declared only
std::uint32_t Function1aa120(void* a_arg);  // callee at 0x1aa120, declared only
void** Function1b3120(void* a_arg);  // callee at 0x1b3120, declared only
void Function1d1790(void* a_arg1, void* a_arg2, void* a_arg3);  // callee at 0x1d1790, declared only
extern const float g_const_1b5bf14;  // 0x1b5bf14

class RngEngine {
public:
    RngEngine();   // callee at 0xce4400, declared only
    ~RngEngine();  // callee at 0x173f640, declared only
};

class ProjectileTargetBase {
public:
    virtual ~ProjectileTargetBase();  // 00
    virtual void Slot1();             // 01
    virtual void Slot2();             // 02
    virtual void Slot3();             // 03
    virtual void FunctionSlot4(void* a_arg, std::uint32_t a_kind, void* a_arg4);  // 04
};

bool BGSProjectile::Function266500()
{
    const float chance = *reinterpret_cast<const float*>(reinterpret_cast<const char*>(this) + 0xA0);
    const std::int32_t threshold = static_cast<std::int32_t>(chance * *reinterpret_cast<const volatile float*>(&g_const_1b5bf14));
    static RngEngine engine;
    const std::uint32_t roll = Functionce44e0(&engine, -1);
    return (roll % 100) < static_cast<std::uint32_t>(threshold);
}

void BGSProjectile::Function266630(void* a_arg, std::uint32_t a_kind, void* a_arg4)
{
    char* base = reinterpret_cast<char*>(this);
    void* source = base - 0x68;
    std::uint32_t fields[3];
    fields[0] = Function1aa120(source);
    fields[1] = 3;
    fields[2] = 0x1010001;
    void** holder = Function1b3120(a_arg);
    void* second = source != nullptr ? reinterpret_cast<void*>(base - 0x28) : static_cast<void*>(nullptr);
    Function1d1790(*holder, second, fields);
    fields[0] = 3;
    fields[1] = 3;
    fields[2] = 0x1010001;
    Function1d1790(*Function1b3120(a_arg), base + 0xA0, fields);
    void* rawTarget = *reinterpret_cast<void**>(base + 0x48);
    if (rawTarget != nullptr)
    {
        auto* target = reinterpret_cast<ProjectileTargetBase*>(reinterpret_cast<char*>(rawTarget) + 0x80);
        target->FunctionSlot4(a_arg, a_kind, a_arg4);
    }
}
