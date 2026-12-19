// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ResetDialogueFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorResetVisitorBase377fa0, ActorResetVisitor377fa0, ProcessMgr377fa0, Player377fa0, FormArrayIter377fa0, FormArray377fa0, DataHandler377fa0: STANDIN GUESS(low)
// ForEachActor, ResetPlayerDialogue, VisitTopic377fa0, g_processMgr377fa0, g_player377fa0, g_dataHandler377fa0, state, ptr, data, elems, cap, unk0C, elemCount, unk00, topics: GUESS(low)
// paramInfo, scriptData, thisObj, containingObj, scriptObj, locals, result, opcodeOffsetPtr: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class ActorResetVisitorBase377fa0
{
public:
    ActorResetVisitorBase377fa0()
        : state(0)
    {
    }

    virtual ~ActorResetVisitorBase377fa0() {}

    std::uint32_t state;
};

class alignas(16) ActorResetVisitor377fa0 : public ActorResetVisitorBase377fa0
{
public:
    ~ActorResetVisitor377fa0() override {}
};
static_assert(offsetof(ActorResetVisitor377fa0, state) == 0x8, "state sits at 0x8");

struct ProcessMgr377fa0
{
    void ForEachActor(ActorResetVisitorBase377fa0& visitor);
};

struct Player377fa0
{
    void ResetPlayerDialogue();
};

struct FormArrayIter377fa0
{
    bool operator!=(const FormArrayIter377fa0& other) const
    {
        return ptr != other.ptr;
    }

    void** ptr;
};

struct FormArray377fa0
{
    void** data() const
    {
        return elems;
    }

    void**        elems;
    std::uint32_t cap;
    std::uint32_t unk0C;
    std::uint32_t elemCount;
};
static_assert(offsetof(FormArray377fa0, elemCount) == 0x10, "elemCount sits at 0x10");

struct DataHandler377fa0
{
    std::uint8_t    unk00[0x718];
    FormArray377fa0 topics;
};
static_assert(offsetof(DataHandler377fa0, topics) == 0x718, "topics sits at 0x718");

extern ProcessMgr377fa0*  g_processMgr377fa0;
extern Player377fa0*      g_player377fa0;
extern DataHandler377fa0* g_dataHandler377fa0;

std::uint32_t VisitTopic377fa0(void* topic);

// Console command handler: resets dialogue flags on active actors, the player, and all loaded
// dialogue topic forms. The command takes no parameters, so the handler arguments are unused.
bool ResetDialogueFlags(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x377fa0
