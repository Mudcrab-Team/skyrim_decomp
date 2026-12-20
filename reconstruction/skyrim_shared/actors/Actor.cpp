// Source exposure: mixed (existing bodies drafted from the pinned image; CommonLibSSE-NG declarations; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image and community declarations; GetMountInteraction from the listing and the CrashLogger PDB name.
// Consulted (private, not in repo): decompiler control-flow hints.
// Adapted bodies: none in this change.
// Recipe: reconstruction/recipes/o2-fpfast.json
// FindOutfitExtra: GUESS(low); callee of HasOutfitItems.
// 0x6b21b0 Actor::ProcessEvent
// 0x2e7fc0 Actor::HasOutfitItems
// 0x6797a0 Actor::GetLevel
// 0x6cb920 Actor::IsAttacking
// 0x6d7750 Actor::HasShout
// 0x6af1b0 Actor::GetMoveDirectionRelativeToFacing
// 0x6b0010 Actor::Func120_140609B20
// 0x6d92b0 Actor::GetVoiceRecoveryTime
// 0x687c20 Actor::IsInRagdollState
// 0x6c5440 Actor::GetActorValueModifier
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e6710 Actor::GetMountInteraction
// 0x681d60 Actor::Function681d60
// 0x6756b0 Actor::IsGhost_1405D2520
// 0x685a30 Actor::GetHeight
// 0x6756b0 Actor::IsGhost
// 0x675350 Actor::SetAvoidanceDisabled
// 0x6990e0 Actor::UseSkill
// 0x69f8e0 Actor::AddPerk
// Cookbook: 0x6d9340 16
// 0x6d3c80 Actor::SetRefraction_14062F480
// 0x6d5890 Actor::Function6d5890
// Code origin: original reconstruction from the pinned image listing
#include "Actor.h"

// kMountInteractionExtraDataType: GUESS(low); the extra-data type Function6d2f90 looks up.
constexpr unsigned int kMountInteractionExtraDataType = 0xA9;

// Returns true when the mount-interaction extra data is present and its slot-4 test passes.

bool Actor::GetMountInteraction(MountInteraction*& a_out)
{
    extraList.GetMountInteraction(a_out);
    return a_out != nullptr;
}

std::uint16_t Actor::GetLevel() const
{
    return static_cast<TESNPC*>(data.objectReference)->GetLevel();
}

bool Actor::IsAttacking() const
{
    return GetAttackState() != ATTACK_STATE_ENUM::kNone;
}

bool Actor::HasShout(TESShout* a_shout) const
{
    return static_cast<TESNPC*>(data.objectReference)->HasShout(a_shout);
}

float Actor::GetMoveDirectionRelativeToFacing()
{
    return currentProcess ? currentProcess->GetMoveDirectionRelativeToFacing() : 0.0f;
}

float Actor::GetVoiceRecoveryTime()
{
    return currentProcess ? currentProcess->GetVoiceRecoveryTime() : 0.0f;
}

void Actor::SetAvoidanceDisabled(bool)
{
}

void Actor::UseSkill(ActorValue, float, TESForm*)
{
}

void Actor::AddPerk(BGSPerk*, std::uint32_t)
{
}

bool Actor::IsInRagdollState() const
{
    if (IsParalyzed()) {
        return true;
    }
    if (IsDead() && !IsReanimating()) {
        return true;
    }
    const auto knock = GetKnockState();
    if (knock != KNOCK_STATE_ENUM::kNormal && knock != KNOCK_STATE_ENUM::kGetUp) {
        return true;
    }
    if (IsUnconscious()) {
        return true;
    }
    return false;
}

float Actor::GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value) const
{
    const Modifiers* mods;
    switch (a_value) {
    case ActorValue::kHealth:
        mods = &healthModifiers;
        break;
    case ActorValue::kMagicka:
        mods = &magickaModifiers;
        break;
    case ActorValue::kStamina:
        mods = &staminaModifiers;
        break;
    case ActorValue::kVoicePoints:
        mods = &voicePointsModifiers;
        break;
    default:
        mods = avStorage.GetModifiers(a_value);
        break;
    }
    return mods ? mods->modifiers[static_cast<int>(a_modifier)] : 0.0f;
}

bool Actor::HasOutfitItems(BGSOutfit* a_outfit)
{
    if (a_outfit) {
        InventoryChanges* changes = MakeInventoryChanges();
        std::uint32_t     id      = a_outfit->formID;
        for (auto* entries = changes->entryList; entries && entries->item; entries = entries->next) {
            for (auto* lists = entries->item->extraLists; lists && (lists->next || lists->item);
                 lists       = lists->next) {
                OutfitExtra* extra = FindOutfitExtra(lists->item);
                if (extra && (id == 0 || extra->outfitID == id)) {
                    return true;
                }
            }
        }
    }
    return false;
}

// RACE_DATA, RACE_DATA::Flag, kFlies, TESRace::data, RACE_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20 to unknown100: GUESS(low); the race bases and members before data, as unresolved words at their offsets.
struct RACE_DATA {
    enum Flag : std::uint32_t { kFlies = 1u << 7 };
    Flag flags;
};
class TESRace {
public:
    virtual ~TESRace();
    std::uint64_t unknown08;  // 08
    std::uint64_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
    std::uint64_t unknown20;  // 20
    std::uint64_t unknown28;  // 28
    std::uint64_t unknown30;  // 30
    std::uint64_t unknown38;  // 38
    std::uint64_t unknown40;  // 40
    std::uint64_t unknown48;  // 48
    std::uint64_t unknown50;  // 50
    std::uint64_t unknown58;  // 58
    std::uint64_t unknown60;  // 60
    std::uint64_t unknown68;  // 68
    std::uint64_t unknown70;  // 70
    std::uint64_t unknown78;  // 78
    std::uint64_t unknown80;  // 80
    std::uint64_t unknown88;  // 88
    std::uint64_t unknown90;  // 90
    std::uint64_t unknown98;  // 98
    std::uint64_t unknownA0;  // A0
    std::uint64_t unknownA8;  // A8
    std::uint64_t unknownB0;  // B0
    std::uint64_t unknownB8;  // B8
    std::uint64_t unknownC0;  // C0
    std::uint64_t unknownC8;  // C8
    std::uint64_t unknownD0;  // D0
    std::uint64_t unknownD8;  // D8
    std::uint64_t unknownE0;  // E0
    std::uint64_t unknownE8;  // E8
    std::uint64_t unknownF0;  // F0
    std::uint64_t unknownF8;  // F8
    std::uint64_t unknown100;  // 100
    RACE_DATA data;  // 108
};
static_assert(offsetof(TESRace, data) == 0x108, "race data offset");

// BSSoundHandle, kInvalidID, soundID, assumeSuccess, AssumedState, kInitialized, state, Play: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager, GetSingleton, BuildSoundDataFromEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct BSSoundHandle {
    enum : std::uint32_t { kInvalidID = static_cast<std::uint32_t>(-1) };
    enum class AssumedState { kInitialized };
    bool Play();

    std::uint32_t soundID = kInvalidID;
    bool assumeSuccess = false;
    AssumedState state = AssumedState::kInitialized;
};
static_assert(sizeof(BSSoundHandle) == 0xc, "sound handle layout");

class BSAudioManager {
public:
    static BSAudioManager* GetSingleton();
    void BuildSoundDataFromEditorID(BSSoundHandle& a_sound, const char* a_name, std::uint32_t a_flags);
};

// playerActor, defaultFallScale, landingSoundThreshold, heavyLandingSound, lightLandingSound: GUESS(low); fall-damage and audio inputs.
// HasLandingFlag: GUESS(low); common bit extraction for two flag types.
extern Actor* playerActor;
extern const float defaultFallScale;
extern float landingSoundThreshold;
extern const char heavyLandingSound[];
extern const char lightLandingSound[];

static bool HasLandingFlag(std::uint32_t a_flags)
{
    return ((a_flags >> 7) & 1) != 0;
}

int Actor::ProcessEvent(MoveFinishSink* a_sink, const bhkCharacterMoveFinishEvent* a_event)
{
    auto* sinkAddress = reinterpret_cast<char*>(a_sink);
    auto* actor = reinterpret_cast<Actor*>(sinkAddress - offsetof(Actor, moveFinishSink));
    auto& parentCell = *reinterpret_cast<TESObjectCELL**>(
        sinkAddress + (static_cast<std::ptrdiff_t>(offsetof(TESObjectREFR, parentCell)) -
                       static_cast<std::ptrdiff_t>(offsetof(Actor, moveFinishSink))));
    if (actor->Get3D2() && parentCell) {
        actor->HandleMoveFinish(a_event);
        auto* process = *reinterpret_cast<AIProcess**>(
            sinkAddress + (offsetof(Actor, currentProcess) - offsetof(Actor, moveFinishSink)));
        auto* controller = process ? process->GetCharController() : nullptr;
        if (controller && HasLandingFlag(static_cast<std::uint32_t>(controller->flags))) {
            const auto* race = *reinterpret_cast<TESRace* const*>(
                sinkAddress + (offsetof(Actor, race) - offsetof(Actor, moveFinishSink)));
            if (!HasLandingFlag(race->data.flags)) {
                const float damage = actor->Function6bd530(controller->GetFallDistance(), defaultFallScale);
                if (damage > 0.0f) {
                    actor->ApplyFallDamage(damage, nullptr, true);
                    if (actor == playerActor) {
                        BSSoundHandle sound;
                        const char* soundName = !(damage > landingSoundThreshold) ? lightLandingSound : heavyLandingSound;
                        BSAudioManager::GetSingleton()->BuildSoundDataFromEditorID(sound, soundName, 0x12);
                        sound.Play();
                    }
                    actor->SetFallDamageState(true, true);
                }
            }
            controller->flags = static_cast<CHARACTER_FLAGS>(
                static_cast<std::uint32_t>(controller->flags) &
                ~static_cast<std::uint32_t>(CHARACTER_FLAGS::kHitDamage));
        }
        actor->Unk_68();
    }
    return 0;
}

bool Actor::Function681d60() const
{
    if (currentProcess && currentProcess->middleHigh && currentProcess->middleHigh->alarmState == 0x15) {
        return true;
    }
    return false;
}

bool Actor::IsGhost_1405D2520() const
{
    const bool baseGhost = static_cast<const TESNPC*>(data.objectReference)->IsGhost();
    bool       hasExtra;
    {
        const BSReadLockGuard locker(extraLock);
        hasExtra = extraList.HasType(0x1f);
    }
    if (hasExtra) {
        if (currentProcess) {
            return currentProcess->unk50 ? static_cast<bool>(currentProcess->unk50->isGhost) : false;
        }
        return extraList.IsGhost();
    }
    return baseGhost;
}

namespace {
class WarmthVisitor : public InventoryChanges::IItemChangeVisitor {
public:
    ~WarmthVisitor() override {}
    std::uint32_t Visit(InventoryEntryData*) override { return 1; }

    float warmth = 0.0f;
};
}  // namespace
float Actor::GetHeight() const
{
    if (currentProcess && currentProcess->processLevel == 0) {
        float height = currentProcess->GetHeight();
        if (height == 0.0f) {
            const float diff = GetBoundMax().z - GetBoundMin().z;
            height = GetScale() * diff;
            currentProcess->SetHeight(height);
        }
        return height;
    }
    const float diff = GetBoundMax().z - GetBoundMin().z;
    return GetScale() * diff;
}

bool Actor::IsGhost() const
{
    const bool baseGhost = static_cast<const TESNPC*>(data.objectReference)->IsGhost();
    bool       hasExtra;
    {
        const BSReadLockGuard locker(extraLock);
        hasExtra = extraList.HasType(0x1f);
    }
    if (hasExtra) {
        if (currentProcess) {
            return currentProcess->unk50 ? static_cast<bool>(currentProcess->unk50->isGhost) : false;
        }
        return extraList.IsGhost();
    }
    return baseGhost;
}

// Actor::GetLineOfSightImplementation and Actor::Function8ae7d0 are matched in their own units
// (Actor_6a2400.cpp, Actor_8ae7d0.cpp); this unit does not redefine them.


// Actor::Function9ff820 and Actor::Function9ff880 are matched in their own units (Actor_9ff820.cpp,
// Actor_9ff880.cpp); this unit does not redefine them.

// Code origin: original reconstruction from the pinned image listing
class AIProcess_6b0010 {
public:
    void* Function720660(std::uint8_t a_left);
    void Function720740(void* a_item, std::uint8_t a_flag, std::uint32_t a_zero);
};

// Code origin: original reconstruction from the pinned image listing
bool Actor::Func120_140609B20(void* a_arg2)
{
    Actor* self = this;
    bool result = self->Function2FD3F0();
    if (result) {
        auto* proc = reinterpret_cast<AIProcess_6b0010*>(self->currentProcess);
        void* weapon0 = proc->Function720660(0);
        proc->Function720740(weapon0, 0, 0);
        void* weapon1 = proc->Function720660(1);
        proc->Function720740(weapon1, 1, 0);
        Result6b0010* r = FunctionEEB7A0(a_arg2, &g_14331DDB8);
        if (r) {
            r->flags |= 0x40;
        }
    }
    return result;
}

// Code origin: original reconstruction from the pinned image listing
// SetRefraction_14062F480: CRASHLOGGER_PDB(59818@2026.10.24); name hint, not evidence
// Function1519B70: GUESS(low)
void Function1519B70(void* a_node, bool a_enable, float a_refraction, std::uint32_t a_arg4);

void Actor::SetRefraction_14062F480(bool a_enable, float a_refraction)
{
    float adjusted = a_refraction;
    if (a_enable && !(a_refraction > 0.0f)) {
        if (currentProcess) {
            adjusted = currentProcess->Function7270F0();
        }
    }

    bool enable = a_enable;
    if (enable && !(adjusted > 0.0f)) {
        enable = false;
    }

    auto** vtbl = *reinterpret_cast<void***>(this);
    void* node = reinterpret_cast<void* (*)(Actor*)>(vtbl[0x70])(this);
    Function1519B70(node, enable, adjusted, 0);

    ExtraDataList* extra = &extraList;
    if (extra) {
        extra->Function164010(enable, a_refraction);
    }
}

bool Actor::Function6d5890(TESBoundObject* a_item, ExtraDataList* a_extraList)
{
    if (a_item) {
        MagicCaster* caster = GetMagicCaster(MagicSystem::CastingSource::kInstant);
        Function5cab50(caster, a_item, 0, 0, false);
        ObjectRefHandle handle;
        RemoveItem(&handle, a_item, 1, ITEM_REMOVE_REASON::kNone, a_extraList, nullptr, nullptr, nullptr);
        if (a_item->IsTemporaryFormID()) {
            Function63f650(g_unk219e588, a_item);
        }
        return true;
    }
    return false;
}

float Actor::Function6923d0()
{
    if (!currentProcess || !currentProcess->unk50) {
        return Unk_EC();
    }
    if (!TestBitZero(currentProcess->unk50->flags2C, 11)) {
        return currentProcess->unk50->unk20;
    }
    const float value = Unk_EC();
    AIProcess* process = currentProcess;
    if (process && process->unk50) {
        process->unk50->unk20 = value;
        process->unk50->flags2C |= 0x800;
    }
    return value;
}
