// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of thirdparty/scaleform).
// Code origin: original reconstruction from the pinned image listing; the layouts follow the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxDrawTextManager, GFxDisplayContext, SetupStates, renderConfig, GViewport: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bufferWidth, bufferHeight, left, top, width, height, scissorLeft, scissorTop, scissorWidth, scissorHeight, scale, aspectRatio, flags: CRASHLOGGER_PDB(59818@2026.10.24); the names of its GViewport
// GFxDrawTextManager::BeginDisplay: GUESS(high); the log text of the function names it
// GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef, GFxLoader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GFxRenderConfig, renderer, GetRenderer, raw: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// kLog, GetLog, AppendScaling, IdentityMatrix: GUESS(low)
// DrawTextState, loader, displayContext, displaying, state, kTwipsPerPixel, kPixelsPerTwip, kTransparentWhite, g_nestedDisplayText1a9ccc8, g_noRendererText1a9cd10: GUESS(low)
// GFxResourceWeakLib, GFxMovieDef, GRenderer_01 to GRenderer_0B, unk names, all parameters and locals: GUESS(low)
// GRenderer, GRenderer::BeginDisplay: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the color of the merged GRenderer.h cannot be made from a number
// GMatrix2D, GPtr, GRefCountImpl, GFxLog, GFxState: from GMatrix2D_d034f0.h and GFxLog_d816c0.h, labelled there
// Adapted bodies: none
// RE::GColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxLog_d816c0.h"
#include "thirdparty/scaleform/GMatrix2D_d034f0.h"

class GFxMovieDef;
class GFxResourceWeakLib;

constexpr float kTwipsPerPixel = 20.0f;
constexpr float kPixelsPerTwip = 0.05f;

constexpr std::uint32_t kTransparentWhite = 0x00FFFFFF;

extern const char g_nestedDisplayText1a9ccc8[];  // 0x1a9ccc8
extern const char g_noRendererText1a9cd10[];     // 0x1a9cd10

// Where on the target a movie or a text is drawn.
class GViewport
{
public:
    std::int32_t  bufferWidth;    // 00
    std::int32_t  bufferHeight;   // 04
    std::int32_t  left;           // 08
    std::int32_t  top;            // 0C
    std::int32_t  width;          // 10
    std::int32_t  height;         // 14
    std::int32_t  scissorLeft;    // 18
    std::int32_t  scissorTop;     // 1C
    std::int32_t  scissorWidth;   // 20
    std::int32_t  scissorHeight;  // 24
    float         scale;          // 28
    float         aspectRatio;    // 2C
    std::uint32_t flags;          // 30
};
static_assert(offsetof(GViewport, scale) == 0x28, "GViewport::scale offset");

// A packed color: blue, green, red, alpha from the lowest byte on. Its copy constructor is user-written, so it is passed by address.
class GColor
{
public:
    explicit GColor(std::uint32_t a_raw) : raw(a_raw) {}
    GColor(const GColor& a_other) : raw(a_other.raw) {}

    std::uint32_t raw;  // 00
};
static_assert(sizeof(GColor) == 0x4, "GColor size");

// Draws on the target. Only the slots up to the one used here are declared.
class GRenderer : public GRefCountImpl
{
public:
    virtual void GRenderer_01();  // 01
    virtual void GRenderer_02();  // 02
    virtual void GRenderer_03();  // 03
    virtual void GRenderer_04();  // 04
    virtual void GRenderer_05();  // 05
    virtual void GRenderer_06();  // 06
    virtual void GRenderer_07();  // 07
    virtual void GRenderer_08();  // 08
    virtual void GRenderer_09();  // 09
    virtual void GRenderer_0A();  // 0A
    virtual void GRenderer_0B();  // 0B
    virtual void BeginDisplay(GColor a_backgroundColor, const GViewport& a_viewport, float a_x0, float a_x1, float a_y0, float a_y1);  // 0C
};

// The services of a loader or of a manager, by their kind.
class GFxStateBag
{
protected:
    virtual GFxStateBag* GetStateBagImpl() const;  // 00

public:
    // The kind of the log.
    static constexpr std::int32_t kLog = 4;

    virtual ~GFxStateBag();                                             // 01
    virtual void      SetState(std::int32_t a_type, GFxState* a_state);  // 02
    virtual GFxState* GetStateAddRef(std::int32_t a_type) const;         // 03

    GPtr<GFxLog> GetLog() const { return GPtr<GFxLog>::Adopt(static_cast<GFxLog*>(GetStateAddRef(kLog))); }
};

// The renderer as a service.
class GFxRenderConfig : public GFxState
{
public:
    GRenderer* GetRenderer() const { return renderer; }

    GRenderer* renderer;  // 18
};
static_assert(offsetof(GFxRenderConfig, renderer) == 0x18, "GFxRenderConfig::renderer offset");

// What is needed while something is drawn. Partial view.
class GFxDisplayContext
{
public:
    // Looks the services up and keeps the other values.
    void SetupStates(GFxStateBag* a_states, GFxResourceWeakLib* a_weakLib, GFxMovieDef* a_movieDef, float a_pixelScale,
        const GMatrix2D* a_matrix);  // callee at 0xdf07d0

    std::uint64_t         unk00[13];     // 00
    GPtr<GFxRenderConfig> renderConfig;  // 68
    std::uint64_t         unk70[82];     // 70
};
static_assert(offsetof(GFxDisplayContext, renderConfig) == 0x68, "GFxDisplayContext::renderConfig offset");
static_assert(sizeof(GFxDisplayContext) == 0x300, "GFxDisplayContext size");

// Partial view.
class GFxLoader : public GRefCountImpl, public GFxStateBag
{
};

// What the manager keeps between its calls.
struct DrawTextState
{
    GFxLoader*        loader;          // 000
    std::uint64_t     unk008[5];       // 008
    GFxDisplayContext displayContext;  // 030
    std::uint64_t     unk330[8];       // 330
    std::uint8_t      displaying : 1;  // 370; set from the start to the end of drawing
};
static_assert(offsetof(DrawTextState, displayContext) == 0x30, "DrawTextState::displayContext offset");
static_assert(sizeof(DrawTextState) == 0x378, "DrawTextState size");

// Draws texts that belong to no movie.
class GFxDrawTextManager : public GRefCountImpl, public GFxStateBag
{
public:
    void BeginDisplay(const GViewport& a_viewport);  // compared: 0x1180d70

    GPtr<GFxLog> GetLog() const { return state->loader->GetLog(); }

    DrawTextState* state;  // 18
};
static_assert(offsetof(GFxDrawTextManager, state) == 0x18, "GFxDrawTextManager::state offset");
