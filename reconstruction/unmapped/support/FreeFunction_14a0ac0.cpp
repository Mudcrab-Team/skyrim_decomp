// Source exposure: mixed (the pinned image listing; merged header bsscript/Unk14a0170.h).
// Code origin: original reconstruction from the pinned image listing; script value, error logger and sprintf wrapper from bsscript/Unk14a0170.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14a0ac0 Function14a0ac0
#include "FreeFunction_14a0ac0.h"

#include <cstring>

// Logs summary diagnostics (ID, frame/page counts, states, type, return register, callback) for a script stack.
void Function14a0ac0(const VMStack_14a0ac0* a_stack, BSScript::ErrorLogger* a_log)
{
    char lineBuf[0x400];
    BSsprintf(lineBuf, sizeof(lineBuf), g_dumpStackFmt_14a0ac0, a_stack->stackID);
    a_log->PostError(lineBuf, BSScript::ErrorLogger::ERR_INFO);

    BSsprintf(lineBuf, sizeof(lineBuf), g_frameCountFmt_14a0ac0, a_stack->frameCount, a_stack->pageCount);
    a_log->PostError(lineBuf, BSScript::ErrorLogger::ERR_INFO);

    const char* freezeStr = g_freezeInvalid_14a0ac0;
    switch (a_stack->freezeState) {
    case 0:
        freezeStr = g_freezeUnfrozen_14a0ac0;
        break;
    case 1:
        freezeStr = g_freezeFreezing_14a0ac0;
        break;
    case 2:
        freezeStr = g_freezeFrozen_14a0ac0;
        break;
    }

    const char* stateStr = g_stateInvalid_14a0ac0;
    switch (a_stack->state) {
    case 0:
        stateStr = g_state0_14a0ac0;
        break;
    case 1:
        stateStr = g_state1_14a0ac0;
        break;
    case 2:
        stateStr = g_state2_14a0ac0;
        break;
    case 3:
        stateStr = g_state3_14a0ac0;
        break;
    case 4:
        stateStr = g_state4_14a0ac0;
        break;
    case 5:
        stateStr = g_state5_14a0ac0;
        break;
    case 6:
        stateStr = g_state6_14a0ac0;
        break;
    case 7:
        stateStr = g_state7_14a0ac0;
        break;
    case 8:
        stateStr = g_state8_14a0ac0;
        break;
    }

    BSsprintf(lineBuf, sizeof(lineBuf), g_stateFmt_14a0ac0, stateStr, freezeStr);
    a_log->PostError(lineBuf, BSScript::ErrorLogger::ERR_INFO);

    const char* typeStr = g_typeInvalid_14a0ac0;
    switch (a_stack->stackType) {
    case 0:
        typeStr = g_typeNormal_14a0ac0;
        break;
    case 1:
        typeStr = g_typePropInit_14a0ac0;
        break;
    case 2:
        typeStr = g_typeInitEvent_14a0ac0;
        break;
    }

    BSsprintf(lineBuf, sizeof(lineBuf), g_typeFmt_14a0ac0, typeStr);
    a_log->PostError(lineBuf, BSScript::ErrorLogger::ERR_INFO);

    // Copy the return-register format text locally and size the value buffer to fit the remaining line capacity.
    char retFmt[sizeof(g_retRegFmt_14a0ac0)];
    std::memcpy(retFmt, g_retRegFmt_14a0ac0, sizeof(retFmt));
    char valBuf[sizeof(lineBuf) - sizeof(retFmt)];
    a_stack->returnValue.CastToString(valBuf, sizeof(valBuf), true, false);
    BSsprintf(lineBuf, sizeof(lineBuf), retFmt, valBuf);
    a_log->PostError(lineBuf, BSScript::ErrorLogger::ERR_INFO);

    const char* const hasCallback = a_stack->callback ? g_yesStr_14a0ac0 : g_noStr_14a0ac0;
    BSsprintf(lineBuf, sizeof(lineBuf), g_hasCallbackFmt_14a0ac0, hasCallback);
    a_log->PostError(lineBuf, BSScript::ErrorLogger::ERR_INFO);

    a_log->PostError(g_stackTraceHdr_14a0ac0, BSScript::ErrorLogger::ERR_INFO);
}
