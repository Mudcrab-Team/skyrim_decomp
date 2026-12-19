// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x37f930 ConsoleFunc__handler::TogglePrecipitationOcclusionMap_140321140
// 0x3802b0 ConsoleFunc__handler::ToggleEarlyZ_140321AC0
// 0x371560 ConsoleFunc__handler::ToggleEmotions_1403137C0
// 0x375760 ConsoleFunc__handler::ToggleTrees_1403173C0
// 0x3765f0 ConsoleFunc__handler::RenderTestCell_1403181F0
// 0x380340 ConsoleFunc__handler::TogglePostponeBlurryEffect_140321B50
// 0x37bf90 ConsoleFunc__handler::FunctionToggleVolumetricLighting_14031D840
// 0x36e470 ConsoleFunc__handler::SaveWorld_140310FE0
// 0x3711f0 ConsoleFunc__handler::ToggleScripts_140313590
// 0x379800 ConsoleFunc__handler::SetTreeWindMagnitude_14031B230
// 0x37cde0 ConsoleFunc__handler::ToggleFXAA_14031E640
// 0x37d000 ConsoleFunc__handler::ToggleDOF_14031E860
// 0x374380 ConsoleFunc__handler::Show_140316210
// 0x37bbf0 ConsoleFunc__handler::HotLoadPlugin_14031D4A0
// 0x370d70 ConsoleFunc__handler::ToggleHighProcess_140313110
// 0x36e940 ConsoleFunc__handler::SetLensFlareGlobalIntensity_140311450
// 0x3599c0 ConsoleFunc__handler::AddFaceAnimNote_1402FC9E0
// 0x37beb0 ConsoleFunc__handler::ReloadProjectedUVTextures_14031D760
// 0x36e740 ConsoleFunc__handler::ToggleCollision_140311250
// 0x377dc0 ConsoleFunc__handler::ToggleCombatDebug_140319960
// 0x376650 ConsoleFunc__handler::RenderTestHere_140318250
// 0x3729f0 ConsoleFunc__handler::SetTriLinearThreshold_140314B50
// 0x3766f0 ConsoleFunc__handler::SetCinematicParam_1403182F0
// 0x379290 ConsoleFunc__handler::SetTreeTrunkFlexibility_14031ACC0
// 0x372e00 ConsoleFunc__handler::ToggleTestLight_140314F00
// 0x379340 ConsoleFunc__handler::SetTreeBranchFlexibility_14031AD70
// 0x376040 ConsoleFunc__handler::ReloadFXP_140317CF0
// 0x36fb20 ConsoleFunc__handler::PathToRef_140312250
// 0x37b150 ConsoleFunc__handler::SetPathSprinting_14031CA60
// 0x353760 ConsoleFunc__handler::CopySaves_1402F6920
// 0x3748f0 ConsoleFunc__handler::SetQuestAliases_140316720
// 0x370040 ConsoleFunc__handler::SetFog_1403125C0
// 0x376c10 ConsoleFunc__handler::PlayVATSCameras_140318820
// 0x372aa0 ConsoleFunc__handler::SetVel_140314C00
// 0x3767a0 ConsoleFunc__handler::SetTintParam_1403183A0
// 0x37e3f0 ConsoleFunc__handler::_ConfigureLC_14031FC60
// 0x3794f0 ConsoleFunc__handler::SetTreeLeafFlexibility_14031AF20
// 0x3793f0 ConsoleFunc__handler::SetTreeBranchAnimationRange_14031AE20
// 0x375120 ConsoleFunc__handler::Cmd_SaveGame_Execute
// Adapted bodies: none
#include "ConsoleFunc__handler.h"

// Toggles precipitation occlusion map rendering and logs the new state.
bool ConsoleFunc__handler::TogglePrecipitationOcclusionMap_140321140(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    TogglePrecipOcclusion();
    g_consoleLogMgr->Print(g_strPrecipFmt, g_precipOcclusionEnabled ? g_strEnabled : g_strDisabled);
    return true;
}

// Toggles early-Z rendering and logs the new state.
bool ConsoleFunc__handler::ToggleEarlyZ_140321AC0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    g_earlyZEnabled = !g_earlyZEnabled;
    g_consoleLogMgr->Print(g_strEarlyZFmt, !g_earlyZEnabled ? g_strEnabled : g_strDisabled);
    return true;
}

// Toggles facial emotions processing and logs the new state.
bool ConsoleFunc__handler::ToggleEmotions_1403137C0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    g_emotionsMgr->enabled = !g_emotionsMgr->enabled;
    g_consoleLogMgr->Print(g_strEmotionsFmt, g_emotionsMgr->enabled ? g_strEmotionsOn : g_strEmotionsOff);
    return true;
}

// Toggles tree rendering and logs the new state.
bool ConsoleFunc__handler::ToggleTrees_1403173C0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    g_treeMgr->SetTreesEnabled(!g_treeMgr->enabled);
    g_consoleLogMgr->Print(g_strTreesFmt, g_treeMgr->enabled ? g_strTreesOn : g_strTreesOff);
    return true;
}

// Renders the current test cell if present and logs the result.
bool ConsoleFunc__handler::RenderTestCell_1403181F0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    if (g_testCellMgr->currentCell != nullptr) {
        g_testCellMgr->currentCell->RenderCell(0, 0);
        g_consoleLogMgr->Print(g_strRenderTestOk);
    } else {
        g_consoleLogMgr->Print(g_strRenderTestNone);
    }
    return true;
}

// Toggles deferred blurry effect processing and logs the new state.
bool ConsoleFunc__handler::TogglePostponeBlurryEffect_140321B50(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    g_rendererState->postponeBlurry = !g_rendererState->postponeBlurry;
    g_consoleLogMgr->Print(g_strPostponeBlurryFmt, g_rendererState->postponeBlurry ? g_strEnabled : g_strDisabled);
    return true;
}

// Toggles volumetric lighting state and logs the new state.
bool ConsoleFunc__handler::FunctionToggleVolumetricLighting_14031D840(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    bool enabled                             = !g_volumetricEnabled;
    g_volumetricEnabled                      = enabled;
    g_rendererState->volumetricNode->enabled = enabled;
    g_volumetricDirty                        = false;
    g_consoleLogMgr->Print(g_strVolumetricFmt, enabled ? g_strVolumetricOn : g_strVolumetricOff);
    return true;
}

// Parses a filename parameter and saves the world to that file.
bool ConsoleFunc__handler::SaveWorld_140310FE0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char fileName[0x200];
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, fileName)) {
        return false;
    }

    g_worldMgr->SaveWorld(fileName);
    return true;
}

// Toggles script execution flags and logs the new state.
bool ConsoleFunc__handler::ToggleScripts_140313590(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    SetScriptsEnabled(!IsScriptsEnabled());
    ScriptRunnerStub* runner = g_scriptRunner;
    runner->SetRunning(!runner->IsRunning());
    ConsoleLogStub* log = g_consoleLogMgr;
    log->Print(g_strScriptsFmt, IsScriptsEnabled() ? g_strScriptsOn : g_strScriptsOff);
    return true;
}

// Parses a float magnitude and updates tree wind magnitude.
bool ConsoleFunc__handler::SetTreeWindMagnitude_14031B230(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float magnitude = 0.0f;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &magnitude)) {
        return false;
    }

    g_treeMgr->SetWindMagnitude(magnitude);
    return true;
}

// Toggles the FXAA post-process pass and logs the new state.
bool ConsoleFunc__handler::ToggleFXAA_14031E640(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    FxaaPassStub* fxaa  = g_rendererState->fxaaHolder->fxaaPass;
    fxaa->enabled       = !fxaa->Slot06();
    ConsoleLogStub* log = g_consoleLogMgr;
    log->Print(g_strFxaaStateFmt, fxaa->Slot06() ? g_strEnabled : g_strDisabled);
    return true;
}

// Toggles depth-of-field rendering and logs the new state.
bool ConsoleFunc__handler::ToggleDOF_14031E860(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    bool enabled                                = !g_rendererState->GetDofSettings()->enabled;
    g_rendererState->GetDofSettings()->enabled = enabled;
    g_consoleLogMgr->Print(g_strDofFmt, g_rendererState->GetDofSettings()->enabled ? g_strEnabled : g_strDisabled);
    return true;
}

// Parses a float parameter and prints it to the console log.
bool ConsoleFunc__handler::Show_140316210(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float value = 0.0f;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &value)) {
        return false;
    }

    g_consoleLogMgr->Print(g_strShowFmt, static_cast<double>(value));
    return true;
}

// Parses a plugin name and triggers a hot-load.
bool ConsoleFunc__handler::HotLoadPlugin_14031D4A0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char pluginName[0x200];
    if (ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, pluginName)) {
        g_pluginMgr->HotLoad(pluginName);
        g_pluginMgr->SetPluginFlag(true);
        return true;
    }

    return false;
}

// Toggles high-process actor updates and logs the new state when enabled.
bool ConsoleFunc__handler::ToggleHighProcess_140313110(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    g_processMgr->enabled = !g_processMgr->enabled;
    if (g_consoleTlsShowOutput) {
        g_consoleLogMgr->Print(g_strHighProcessFmt, g_processMgr->enabled ? g_strOnWord : g_strOffWord);
    }
    if (!g_processMgr->enabled) {
        g_processMgr->OnHighProcessDisabled();
    }
    return true;
}

// Parses an optional float intensity, updates lens flare intensity, and logs it.
bool ConsoleFunc__handler::SetLensFlareGlobalIntensity_140311450(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float intensity = 0.0f;
    if (paramInfo != nullptr) {
        if (!ParseParameters(
                paramInfo,
                scriptData,
                opcodeOffsetPtr,
                thisObj,
                containingObj,
                scriptObj,
                locals,
                &intensity)) {
            return false;
        }
    }

    g_lensFlareIntensity = intensity;
    g_consoleLogMgr->Print(g_strLensFlareFmt, static_cast<double>(intensity));
    return true;
}

// Parses a note string and appends it to the target reference's face animation controller.
bool ConsoleFunc__handler::AddFaceAnimNote_1402FC9E0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char note[0x200];
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, note)) {
        return false;
    }

    if (thisObj != nullptr) {
        FaceAnimCtrlStub* ctrl = thisObj->Slot63();
        if (ctrl != nullptr) {
            ctrl->AddFaceAnimNote(note);
        }
    }
    return true;
}

// Reloads projected UV textures under the texture lock and logs completion.
bool ConsoleFunc__handler::ReloadProjectedUVTextures_14031D760(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    g_projectedTexLock.Lock();
    LoadProjectedTexture(g_strProjTexPath0, &g_projectedTex0);
    LoadProjectedTexture(g_strProjTexPath1, &g_projectedTex1);
    LoadProjectedTexture(g_strProjTexPath2, &g_projectedTex2);
    LoadProjectedTexture(g_strProjTexPath3, &g_projectedTex3);
    g_projectedTexLock.Unlock();
    g_consoleLogMgr->Print(g_strProjTexDone);
    return true;
}

// Toggles collision on the selected reference or globally when no reference is selected.
bool ConsoleFunc__handler::ToggleCollision_140311250(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    if (thisObj != nullptr) {
        thisObj->SetCollisionEnabled(((thisObj->formFlags >> 4) & 1u) == 0);
        return true;
    }

    g_worldMgr->ToggleCollision();
    if (g_consoleTlsShowOutput) {
        g_consoleLogMgr->Print(g_strCollisionFmt, g_collisionDisabled ? g_strOffWord : g_strOnWord);
    }
    return true;
}

// Parses an optional mode string and updates the combat debug manager.
bool ConsoleFunc__handler::ToggleCombatDebug_140319960(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char mode[0x200];
    std::size_t idx = 0;
    do {
        mode[idx] = g_strCombatDebugDefault[idx];
    } while (mode[idx++] != 0);

    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, mode)) {
        return false;
    }

    g_combatDebugMgr->SetCombatDebug(mode);
    return true;
}

// Renders the current test cell at the player's current world position.
bool ConsoleFunc__handler::RenderTestHere_140318250(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)paramInfo;
    (void)scriptData;
    (void)thisObj;
    (void)containingObj;
    (void)scriptObj;
    (void)locals;
    (void)result;
    (void)opcodeOffsetPtr;

    if (g_testCellMgr->currentCell != nullptr) {
        const Vec3Stub& src = g_testCellMgr->Slot70()->worldPos;
        Vec3Stub        pos;
        pos.x = src.x;
        pos.y = src.y;
        pos.z = src.z;
        g_testCellMgr->currentCell->RenderCell(0, &pos);
        g_consoleLogMgr->Print(g_strRenderTestOk);
    } else {
        g_consoleLogMgr->Print(g_strRenderTestNone);
    }
    return true;
}

// Parses a float threshold, clamps it to 0..3, and logs it when console output is enabled.
bool ConsoleFunc__handler::SetTriLinearThreshold_140314B50(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float threshold = 0.0f;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &threshold)) {
        return false;
    }

    std::uint32_t level = static_cast<std::uint32_t>(static_cast<std::int64_t>(threshold));
    if (level > 3u) {
        level = 3u;
    }
    if (g_consoleTlsShowOutput) {
        g_consoleLogMgr->Print(g_strTriLinearFmt, level);
    }
    return true;
}

// Parses three cinematic floats and stores them in the renderer cinematic parameters.
bool ConsoleFunc__handler::SetCinematicParam_1403182F0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float paramA = 0.0f;
    float paramB = 0.0f;
    float paramC = 0.0f;
    if (!ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            &paramB,
            &paramA,
            &paramC)) {
        return false;
    }

    CinematicParamsStub* params = g_rendererState->GetCinematicParams();
    params->cinA                = paramA;
    params->cinB                = paramB;
    params->cinC                = paramC;
    return true;
}

// Parses a float flexibility value and updates trunk flexibility on a tree reference.
bool ConsoleFunc__handler::SetTreeTrunkFlexibility_14031ACC0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float value = 0.0f;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &value)) {
        return false;
    }

    if (thisObj != nullptr) {
        TESObjectTREE* tree = dynamic_cast<TESObjectTREE*>(thisObj->baseForm);
        if (tree != nullptr) {
            g_treeMgr->SetTreeParam(tree, value, 0);
        }
    }
    return true;
}

// Parses light index and radius parameters and toggles a test light.
bool ConsoleFunc__handler::ToggleTestLight_140314F00(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    std::uint32_t lightIndex = 0;
    float         param1     = -1.0f;
    float         param2     = -1.0f;
    if (!ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            &lightIndex,
            &param1,
            &param2)) {
        return false;
    }

    g_testLightMgr->ToggleTestLight(lightIndex, g_mainCameraMgr->cameraNode, param1, param2);
    return true;
}

// Parses a float flexibility value and updates branch flexibility on a tree reference.
bool ConsoleFunc__handler::SetTreeBranchFlexibility_14031AD70(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float value = 0.0f;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &value)) {
        return false;
    }

    if (thisObj != nullptr) {
        TESObjectTREE* tree = dynamic_cast<TESObjectTREE*>(thisObj->baseForm);
        if (tree != nullptr) {
            g_treeMgr->SetTreeParam(tree, value, 1);
        }
    }
    return true;
}

// Parses an FXP filename and reloads it when non-empty.
bool ConsoleFunc__handler::ReloadFXP_140317CF0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char fileName[0x200];
    std::memset(fileName, 0, sizeof(fileName));
    if (ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, fileName)
        && fileName[0] != 0) {
        ReloadFxpFile(fileName);
    }
    return true;
}

// Directs an actor reference to path toward a target or clear its path.
bool ConsoleFunc__handler::PathToRef_140312250(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    void* target = nullptr;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &target)) {
        return false;
    }

    RefObjBaseStub* actor = (thisObj->formType == 0x3Eu) ? thisObj : nullptr;
    if (actor != nullptr) {
        if (target != nullptr) {
            thisObj->PathToTarget(target, g_pathToRefDist, 0);
            return true;
        }
        thisObj->ClearPath(g_pathClearDist);
    }
    return true;
}

// Toggles sprinting on an actor reference's active path controller.
bool ConsoleFunc__handler::SetPathSprinting_14031CA60(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    std::uint32_t   sprint = 0;
    RefObjBaseStub* actor  = (thisObj->formType == 0x3Eu) ? thisObj : nullptr;
    if (actor != nullptr) {
        if (ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &sprint)) {
            if (*thisObj->GetPathCtrl() != nullptr) {
                (*thisObj->GetPathCtrl())->Slot0A(sprint != 0);
                return true;
            }
            g_consoleLogMgr->Print(g_strPathCtrlMissing);
        } else {
            g_consoleLogMgr->Print(g_strPathBadParam);
        }
    } else {
        g_consoleLogMgr->Print(g_strPathNotActor);
    }
    return true;
}

// Parses an optional flag string and copies save files via the save-load manager.
bool ConsoleFunc__handler::CopySaves_1402F6920(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char arg[0x200];
    std::strcpy(arg, g_strCombatDebugDefault);

    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, arg)) {
        return false;
    }

    if (g_saveLoadMgr != nullptr) {
        if (_stricmp(arg, g_strCopySavesFlag) == 0) {
            g_saveLoadMgr->CopySaves(true);
            return true;
        }
        g_saveLoadMgr->CopySaves(false);
    }
    return true;
}

// Initializes aliases on a quest form and logs the result.
bool ConsoleFunc__handler::SetQuestAliases_140316720(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    QuestFormStub* quest = nullptr;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &quest)) {
        return false;
    }

    if (quest != nullptr) {
        bool            ok  = quest->InitAliases(0, 0, 0);
        ConsoleLogStub* log = g_consoleLogMgr;
        const char*     msg = ok ? g_strAliasOk : g_strAliasFail;
        log->Print(g_strAliasFmt, quest->Slot32(), msg);
    }
    return true;
}

// Parses near and far fog distances and updates the sky fog settings.
bool ConsoleFunc__handler::SetFog_1403125C0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    std::int32_t nearVal = 0;
    std::int32_t farVal  = 0;
    if (!ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            &nearVal,
            &farVal)) {
        return false;
    }

    FogDataStub* fog = g_worldMgr->worldSub->skyMgr->GetFogData();
    if (fog != nullptr) {
        g_worldMgr->worldSub->skyMgr->autoFog = (nearVal == 0 && farVal == 0);
        fog->SetFogDistances(static_cast<float>(nearVal), static_cast<float>(farVal));
    }
    return true;
}

// Looks up a VATS camera form by editor ID and stores it globally.
bool ConsoleFunc__handler::PlayVATSCameras_140318820(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char editorId[0x200];
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, editorId)) {
        return false;
    }

    TESForm*       form = LookupFormByEditorId(editorId);
    BGSCameraPath* cam  = dynamic_cast<BGSCameraPath*>(form);
    g_vatsCameraForm   = cam;
    if (g_consoleTlsShowOutput) {
        if (cam != nullptr) {
            g_consoleLogMgr->Print(g_strVatsFoundFmt, editorId);
        } else {
            g_consoleLogMgr->Print(g_strVatsNotFoundFmt, editorId);
        }
    }
    return true;
}

// Parses an axis character and speed and applies velocity to the target reference.
bool ConsoleFunc__handler::SetVel_140314C00(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char  axis;
    float speed = 0.0f;
    if (!ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            &axis,
            &speed)) {
        return false;
    }

    if (thisObj != nullptr) {
        Vec3Stub vel = {0.0f, 0.0f, 0.0f};
        switch (axis) {
        case 'X':
            vel.x = speed;
            break;
        case 'Y':
            vel.y = speed;
            break;
        case 'Z':
            vel.z = speed;
            break;
        default:
            break;
        }
        SetNodeVelocity(thisObj->Slot70(), &vel, true);
    }
    return true;
}

// Parses four tint floats and stores them in the renderer cinematic parameters.
bool ConsoleFunc__handler::SetTintParam_1403183A0(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float tintR = 0.0f;
    float tintG = 0.0f;
    float tintB = 0.0f;
    float tintA = 0.0f;
    if (!ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            &tintR,
            &tintG,
            &tintB,
            &tintA)) {
        g_consoleLogMgr->Print(g_strTintUsage);
        return false;
    }

    CinematicParamsStub* params = g_rendererState->GetCinematicParams();
    params->tintR               = tintR;
    params->tintG               = tintG;
    params->tintA               = tintB;
    params->tintB               = tintA;
    return true;
}

// Parses configuration arguments and logs help text when the first argument is empty.
bool ConsoleFunc__handler::_ConfigureLC_14031FC60(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char arg1[0x200];
    char arg2[0x200];
    std::memset(arg2, 0, sizeof(arg2));
    if (paramInfo != nullptr
        && ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            arg1,
            arg2)
        && _stricmp(arg1, g_strCombatDebugDefault) == 0) {
        g_consoleLogMgr->Print(g_strConfigureLcHelp);
    }
    return true;
}

// Parses a float flexibility value and updates leaf flexibility on a tree reference.
bool ConsoleFunc__handler::SetTreeLeafFlexibility_14031AF20(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    float value = 0.0f;
    if (!ParseParameters(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &value)) {
        return false;
    }

    if (thisObj != nullptr) {
        TESObjectTREE* tree = dynamic_cast<TESObjectTREE*>(thisObj->baseForm);
        SceneNodeStub* node = thisObj->Slot70();
        if (tree != nullptr) {
            g_treeMgr->SetTreeParam(tree, value, 2);
            node->leafParam0 = tree->leafParam0;
            node->leafParam1 = tree->leafParam1;
        }
    }
    return true;
}

// Parses branch range start and count and updates the tree node's animation range.
bool ConsoleFunc__handler::SetTreeBranchAnimationRange_14031AE20(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    std::uint32_t start = 0;
    std::uint32_t count = 0;
    if (!ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            &start,
            &count)) {
        return false;
    }

    if (thisObj != nullptr) {
        TESObjectTREE* tree = dynamic_cast<TESObjectTREE*>(thisObj->baseForm);
        SceneNodeStub* node = thisObj->Slot70();
        if (tree != nullptr && node != nullptr) {
            if (start < node->branchMax && start + count <= node->branchMax) {
                node->branchStart = start;
                node->branchCount = count;
            } else {
                node->branchStart = 0;
                node->branchCount = node->branchMax;
            }
        }
    }
    return true;
}

// Parses save name and flags and triggers a save game if saving is allowed.
bool ConsoleFunc__handler::Cmd_SaveGame_Execute(
    const ScriptParamStub* paramInfo,
    ScriptDataStub*        scriptData,
    RefObjBaseStub*        thisObj,
    RefObjBaseStub*        containingObj,
    ScriptObjStub*         scriptObj,
    ScriptLocalsStub*      locals,
    double&                result,
    std::uint32_t&         opcodeOffsetPtr)
{
    (void)result;

    char          saveName[0x200];
    std::uint32_t f0 = 0;
    std::uint32_t f1 = 0;
    std::uint32_t f2 = 0;
    std::uint32_t f3 = 0;
    if (!ParseParameters(
            paramInfo,
            scriptData,
            opcodeOffsetPtr,
            thisObj,
            containingObj,
            scriptObj,
            locals,
            saveName,
            &f0,
            &f1,
            &f2,
            &f3)) {
        return false;
    }

    if (g_uiSaveMgr->CanSave()) {
        std::uint32_t flags = (((((f3 * 2u) | f2) * 2u) | f1) * 2u) | f0;
        g_saveLoadMgr->RequestSaveGame(2, flags, saveName);
        return true;
    }

    g_consoleLogMgr->Print(g_strSaveDisabled);
    return true;
}
