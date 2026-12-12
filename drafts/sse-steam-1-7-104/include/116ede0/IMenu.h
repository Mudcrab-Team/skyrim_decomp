// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; declarations adapted from CommonLibSSE-NG and reduced to the accessed state, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::~IMenu, IMenu::Accept, IMenu::PostCreate, IMenu::Unk_03, IMenu::ProcessMessage, IMenu::AdvanceMovie, IMenu::PostDisplay, IMenu::PreDisplay, IMenu::RefreshPlatform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiMovie, depthPriority, menuFlags, inputContext, fxDelegate, UI_MESSAGE_RESULTS, UIMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INPUT_CONTEXT_ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNone: OBSERVED; value from the constructor's store, community headers for other runtimes differ
// GRefCountImplCore, GRefCountImpl, GRefCountBase, GPtr, FxDelegateHandler, CallbackProcessor, _refCount, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView, FxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu::IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_MESSAGE_TYPE, kScaleformEvent, UIMessage::menu, UIMessage::type, UIMessage::data, BSUIScaleformData::scaleformEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUIMessageData, BSUIScaleformData, GFxEvent: EXE_RTTI
// GFxMovieView::Slot01 to Slot44, GFxMovieView::ReleaseMovie, UIMessage::pad0C: GUESS(low)
#pragma once

#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        _refCount(1)
    {}
    virtual ~GRefCountImplCore() {}  // 00

    // volatile: Scaleform's reference count is updated by interlocked operations
    volatile std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GRefCountImpl : public GRefCountImplCore
{
public:
    ~GRefCountImpl() override {}  // 00

    void AddRef();
    void Release();
};

class GRefCountBase : public GRefCountImpl
{
public:
    ~GRefCountBase() override {}  // 00
};

template <class T>
class GPtr
{
public:
    GPtr() :
        _ptr(nullptr)
    {}
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    T* _ptr;  // 00
};

class CallbackProcessor;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kScaleformEvent = 6
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t messageUnk08;  // 08
};

struct UIMessage
{
    const char* menu;          // 00
    UI_MESSAGE_TYPE type;      // 08
    std::uint32_t pad0C;       // 0C
    IUIMessageData* data;      // 10
};
static_assert(sizeof(UIMessage) == 0x18, "UIMessage size");

class GFxEvent;

class FxDelegateHandler : public GRefCountBase
{
public:
    ~FxDelegateHandler() override {}  // 00

    virtual void Accept(CallbackProcessor* a_cbReg) = 0;  // 01
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// Reduced to the vtable slots this unit reaches; the parameter types are not from the listing.
class GFxMovieView : public GRefCountBase
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C();
    // 0x45
    virtual void ReleaseMovie(GFxEvent* a_event, UI_MESSAGE_TYPE a_type);
};

class FxDelegate : public GRefCountBase
{
};

class BSUIScaleformData : public IUIMessageData
{
public:
    GFxEvent* scaleformEvent;  // 10
};

enum class UI_MESSAGE_RESULTS
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

// Only the value the constructor stores; the input contexts before it are left out.
enum INPUT_CONTEXT_ID : std::uint32_t
{
    kNone = 0x13
};

class IMenu : public FxDelegateHandler
{
public:
    IMenu();
    ~IMenu() override;  // 00

    void Accept(CallbackProcessor* a_processor) override;  // 01
    virtual void PostCreate();  // 02
    virtual void Unk_03();  // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message);  // 04
    virtual void AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void PostDisplay();  // 06
    virtual void PreDisplay();  // 07
    virtual void RefreshPlatform();  // 08

    GPtr<GFxMovieView> uiMovie;  // 10
    std::int8_t depthPriority;  // 18
    std::uint32_t menuFlags;  // 1C
    INPUT_CONTEXT_ID inputContext;  // 20
    GPtr<FxDelegate> fxDelegate;  // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
