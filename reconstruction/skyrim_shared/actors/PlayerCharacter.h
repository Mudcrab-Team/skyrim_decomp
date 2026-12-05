// Source exposure: mixed (local binary analysis and public names).
// Code origin: Written for this reconstruction from the listing; names invented.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// PlayerCharacter: EXE_RTTI
// Slot8: GUESS(low)
// Function75d390, Function5d2080, unknown98, Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)
// member, padding, Function1e6030, flags10, currentProcess, Get3D: GUESS(low); storage names invented for the measured member offset
// Function6972a0, ActorProcess, NiAVObject, NiNode, parent, Function727420: STANDIN GUESS(low)
// Function758680, Function69dcd0, Function3a4e00, g_unk209f3f8, g_unk209f410, g_unk209a548, TESNPC: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

// MagicTargetPrefix: STANDIN GUESS(low); invented prefix name for the MagicTarget-shaped receiver subobject at 0xa0, sized only.
// flags, postUpdateDispelList: GUESS(low); spellings follow NG's MagicTarget fields, the prefix above is invented.
struct MagicTargetPrefix
{
    const void*    vtable;               // 00
    void*          postUpdateDispelList;  // 08
    std::uint32_t  flags;                // 10
    std::uint32_t  unknown14;            // 14
};
static_assert(sizeof(MagicTargetPrefix) == 0x18, "MagicTargetPrefix size");

// PlayerCharacterManager, unknown160: GUESS(low); pointer global whose word at 0x160 is compared with zero.
struct PlayerCharacterManager
{
    std::uint8_t  pad00[0x160];  // 00
    std::uint32_t unknown160;    // 160
};
static_assert(offsetof(PlayerCharacterManager, unknown160) == 0x160, "manager word offset");

// g_playerCharacterManager: GUESS(low); the global at RVA 0x219e5c0.
extern PlayerCharacterManager* g_playerCharacterManager;
// g_scaleA, g_scaleB, g_offsetA, g_offsetB, g_defaultWord: GUESS(low); invented names for data words.
extern const float g_scaleA;
extern const float g_scaleB;
extern const float g_offsetA;
extern const float g_offsetB;
extern const std::uint32_t g_defaultWord;
// SelectionEntry, unknown0, value, unknown8: GUESS(low); invented names for a 12-byte record measured from the stride.
struct SelectionEntry
{
    std::uint32_t unknown0;  // 00
    std::uint32_t value;     // 04
    std::uint32_t unknown8;  // 08
};
static_assert(sizeof(SelectionEntry) == 12, "SelectionEntry size");
// Node697450: GUESS(low) STANDIN; NiNode-like scene graph node with children array at 0x118 and count at 0x122
struct Node697450
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();

    std::uint8_t pad08[0x110];     // 08
    Node697450** children;         // 118
    std::uint16_t unknown120;      // 120
    std::uint16_t childCount;      // 122
};
static_assert(offsetof(Node697450, children) == 0x118, "Node697450 children offset");
static_assert(offsetof(Node697450, childCount) == 0x122, "Node697450 childCount offset");

extern Node697450* g_collectedNodes[0x100];
extern std::uint32_t g_collectedNodeCount;

class NiAVObject
{
public:
    std::uint8_t pad00[0x30];  // 00
    NiAVObject* parent;        // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
};

class Actor;
class TESObjectREFR;

// ActorProcess, NiAVObject, NiNode: STANDIN GUESS(low); the three only exist so Function6972a0 can name its parameter and walk the parent word.
class ActorProcess
{
public:
    NiNode* Function727420(std::int32_t a_index) const;
    // FadeOut: name from the AIProcess sibling reconstruction; this stub only needs the symbol to tail-call RVA 0x6fe0b0.
    void FadeOut(Actor* a_actor, TESObjectREFR* a_trigger, bool a_teleport);
};

// Slot8: GUESS(low); method name inferred from vtable owner and slot
class PlayerCharacter
{
public:
    virtual std::uint8_t Slot8() const;
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
    virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
    virtual NiAVObject* Get3D();  // 70 (0x380)

    void Function1e6030(bool a_set);

    std::uint32_t pad08;    // 08
    std::uint32_t pad0C;    // 0C
    std::uint32_t flags10;  // 10
    void Function75d390();
    static float Function41f410(float a_value, bool a_flag);
    static bool Function9d1a40(PlayerCharacter* a_ref, struct TESForm9d1a40* a_form, struct ScriptErrorLogger* a_logger, std::uint32_t a_stackID);
    std::uint32_t* Function756cb0(std::uint32_t* a_out) const;
    void Function697450(Node697450* a_node, bool a_flag);
    std::int32_t Function6972a0(NiAVObject* a_node);
    bool Function758680(void* a_actor, std::uint32_t a_value);
    // FadeOut: CRASHLOGGER_PDB(59818@2026.10.24) name suggestion; forwards to the process FadeOut when present.
    void FadeOut();

    std::uint8_t pad14[0x84];  // 14
    std::uint64_t unknown98;   // 98
    // magicTarget: GUESS(low); the target adds 0xa0 to the receiver and passes that address to the callee.
    MagicTargetPrefix magicTarget;  // a0
    std::uint8_t padB8[0xf8 - 0xb8];  // b8
    ActorProcess* currentProcess;     // f8
    std::uint8_t pad100[0x7ec - 0x100];  // 100
    // selectionEntries: GUESS(low); 15 records of 12 bytes ending at selectedIndex, base inferred from stride and bound.
    SelectionEntry selectionEntries[15];  // 7ec
    // selectedIndex: GUESS(low); measured offset, invented name.
    int selectedIndex;  // 8a0
    std::uint8_t pad8A4[0x8f4 - 0x8a4];  // 8a4
    // sleepSeconds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the runtime word, the offset here is measured.
    std::uint32_t sleepSeconds;  // 8f4
};
static_assert(offsetof(PlayerCharacter, flags10) == 0x10, "flags offset");
static_assert(offsetof(PlayerCharacter, magicTarget) == 0xa0, "receiver subobject offset");
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8f4, "runtime word offset");
static_assert(offsetof(PlayerCharacter, selectedIndex) == 0x8a0, "selected index offset");
static_assert(sizeof(PlayerCharacter) == 0x8f8, "PlayerCharacter size");

// Function5d2080: GUESS(low); declared only, the target tail-jumps to RVA 0x5d2080.
void Function5d2080(MagicTargetPrefix* a_target, float a_value);

struct TESForm9d1a40
{
    std::uint8_t pad00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

struct ScriptErrorLogger
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Log(const char* a_msg, std::uint32_t a_stackID, std::uint32_t a_severity);
};

extern PlayerCharacter* g_thePlayer;
extern const char kMsgNullRef[];
extern const char kMsgNullForm[];
extern const char kMsgNotActor[];

class TESNPC;
TESNPC* Function69dcd0(const void* a_actor);  // bound: 0x69dcd0
std::int32_t Function3a4e00(TESNPC* a_npc1, TESNPC* a_npc2);  // bound: 0x3a4e00
extern std::int32_t g_unk209f3f8;   // bound: 0x209f3f8
extern float g_unk209f410;          // bound: 0x209f410
extern std::int32_t g_unk209a548[]; // bound: 0x209a548
