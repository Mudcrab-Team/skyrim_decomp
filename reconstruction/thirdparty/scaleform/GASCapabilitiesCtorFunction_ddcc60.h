// Source exposure: mixed (bsscaleform/GFxMovieView_907130.h, thirdparty/scaleform/GASCapabilitiesCtorFunction_ddbb60.h and thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h with the headers included there, labelled there; CommonLibSSE-NG declarations and CrashLogger PDB names labelled below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, declarations as labelled; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxState, GFxStateBag, GFxMovieRoot, GASEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxState::StateType, kIMEManager, GetStateBagImpl, SetState, GetStateAddRef, a_stateType, a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImpl, GRefCountImpl::Release: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GetServerString_ddc6a0, EqualsIgnoringCase, HasState, IsCaseSensitive, kLastCaseInsensitive, GetMovieRoot_d27d70, GASEnvironment::GetViewport, stringContext, states, state, viewport, a_left, a_right, unk000, unk08, SharedStateddcc60, extensions: GUESS(low)
// GASCapabilitiesCtorFunction, GetMemberRaw, a_env, a_name, a_value: from thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h, labelled there
// g_text1a397fc, g_text1a39958, g_text1a39970, g_text1a39988: from thirdparty/scaleform/GASCapabilitiesCtorFunction_ddbb60.h, labelled there
// GASString, GASValue, GASObject, GASStringContext, GASGlobalContext, node, text, lowercase, version, globalContext, stringManager, Intern, ResolveLowercase_d0aa20: from thirdparty/scaleform/GASPrototypeBase.h, labelled there
// GFxMovieView, GViewport, bufferWidth, bufferHeight, GetControllerCount: from bsscaleform/GFxMovieView_907130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxMovieView_907130.h"
#include "GASCapabilitiesCtorFunction_ddbb60.h"
#include "GASCapabilitiesCtorFunction_ddd050.h"

// NOTE: the state classes, GFxMovieRoot and GASEnvironment are declared again, because the merged headers that have them build on other views of the classes in GASPrototypeBase.h.
class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();

    void Release();  // callee at 0xcf3250
};

// A setting that a movie shares with its loader.
class GFxState : public GRefCountImpl
{
public:
    enum class StateType
    {
        kIMEManager = 27
    };
};

class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                                    // 00
    virtual ~GFxStateBag();                                                          // 01
    virtual void         SetState(GFxState::StateType a_stateType, GFxState* a_state);  // 02
    virtual GFxState*    GetStateAddRef(GFxState::StateType a_stateType) const;      // 03

    // Whether there is a setting of this kind. The reference that comes with it is given back at once.
    bool HasState(GFxState::StateType a_stateType) const
    {
        GFxState* const state = GetStateAddRef(a_stateType);
        if (state) {
            state->Release();
        }
        return state != nullptr;
    }
};

class GFxMovieRoot : public GFxMovieView
{
public:
    std::uint64_t unk08;   // 08
    GFxStateBag   states;  // 10
};
static_assert(offsetof(GFxMovieRoot, states) == 0x10, "states offset");

// The shared state of the movie with the flag for the extensions of the player.
class SharedStateddcc60 : public GASGlobalContext
{
public:
    std::uint8_t extensions;  // 558
};
static_assert(offsetof(SharedStateddcc60, extensions) == 0x558, "extensions offset");

class GASEnvironment
{
public:
    // Up to this version of the script language upper and lower case do not count in names.
    static constexpr std::uint8_t kLastCaseInsensitive = 6;

    GFxMovieRoot* GetMovieRoot_d27d70() const;  // callee at 0xd27d70

    // Whether two names that differ only in upper and lower case are different names here.
    bool IsCaseSensitive() const { return stringContext.version > kLastCaseInsensitive; }

    // Where on the screen the movie is drawn.
    GViewport GetViewport() const
    {
        GViewport viewport;
        GetMovieRoot_d27d70()->GetViewport(&viewport);
        return viewport;
    }

    std::uint8_t     unk000[0xF0];   // 000
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "stringContext offset");

// Whether two names are the same when upper and lower case do not count. The lower-case form of a name is made on first use.
inline bool EqualsIgnoringCase(const GASString& a_left, const GASString& a_right)
{
    if (!a_left.node->lowercase) {
        a_left.node->ResolveLowercase_d0aa20();
    }
    if (!a_right.node->lowercase) {
        a_right.node->ResolveLowercase_d0aa20();
    }
    return a_left.node->lowercase == a_right.node->lowercase;
}

// All capabilities in one line of text, as a script sends them to a server.
GASString GetServerString_ddc6a0(GASEnvironment* a_env);  // callee at 0xddc6a0
