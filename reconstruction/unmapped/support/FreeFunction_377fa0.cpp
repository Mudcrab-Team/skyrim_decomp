// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x377fa0 ResetDialogueFlags
// Adapted bodies: none
#include "FreeFunction_377fa0.h"

namespace {

// Returns the start pointer of the range.
inline FormArrayIter377fa0 ArrayBegin(const FormArray377fa0& arr)
{
    FormArrayIter377fa0 it;
    it.ptr = (arr.elemCount == 0) ? nullptr : arr.elems;
    return it;
}

// Returns the end pointer of the range.
inline FormArrayIter377fa0 ArrayEnd(const FormArray377fa0& arr)
{
    FormArrayIter377fa0 it;
    it.ptr = (arr.elemCount == 0) ? nullptr : arr.data() + arr.elemCount;
    return it;
}

}  // namespace

// Resets dialogue flags on active actors, the player, and all loaded dialogue topic forms.
bool ResetDialogueFlags(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    ActorResetVisitor377fa0 visitor;
    g_processMgr377fa0->ForEachActor(visitor);
    g_player377fa0->ResetPlayerDialogue();

    DataHandler377fa0*  handler = g_dataHandler377fa0;
    FormArrayIter377fa0 it = ArrayBegin(handler->topics);
    while (it != ArrayEnd(handler->topics)) {
        if (VisitTopic377fa0(*it.ptr) != 1) {
            it = ArrayEnd(handler->topics);
        } else {
            ++it.ptr;
        }
    }
    return true;
}
