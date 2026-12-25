// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names, member names as labelled.
// lockpickShiv, pickModel, pickTensionSound, registered, soundID, assumeSuccess, state: CRASHLOGGER_PDB(59818@2026.10.24)
// LockpickingMenu_94e2d0, Close, closed, handler, kSceneModeNone, unk00, unk40, unk58, unk10C: GUESS(low) STANDIN
// MenuHandler_94e2d0, refCount, unk0D, unk0E, SoundHandle_94e2d0, Stop_cc9dd0, unk05, unk06: GUESS(low) STANDIN
// ModelEntry_94e2d0, ModelHandle_94e2d0, entry, node, Reset, Release_20c650, a_entry: GUESS(low) STANDIN
// SceneManager_94e2d0, RemoveModel_98abb0, SetMode_98adc0, a_node, a_mode, MenuControls_94e2d0, UnregisterHandler_95f580, a_handler: GUESS(low) STANDIN
// BlurManager_94e2d0, DecrementBlurCount_98caa0, SetValue_cee410, ShowMessage_9350a0, a_id, a_value, a_text: GUESS(low) STANDIN
// g_sceneManager_3230a00, g_menuControls_31dfd78, g_blurManager_3230018, g_unk_20baf5c, g_unk_20baf58, g_unk_20baf50, g_str_196f478: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A loaded model entry; only its scene node is read.
struct ModelEntry_94e2d0
{
    std::uint8_t unk00[0x28];  // 00
    void* node;                // 28
};

// Releases one reference to a model entry (callee, declared only).
void Release_20c650(ModelEntry_94e2d0* a_entry);

// A counted handle to a loaded model.
struct ModelHandle_94e2d0
{
    // Drops the model this handle holds.
    void Reset()
    {
        if (entry) {
            ModelEntry_94e2d0* old = entry;
            entry = nullptr;
            Release_20c650(old);
        }
    }

    ModelEntry_94e2d0* entry;  // 00
};

// The part of a menu that receives input.
class MenuHandler_94e2d0
{
public:
    virtual ~MenuHandler_94e2d0();  // 00

    std::uint32_t refCount;  // 08
    bool registered;         // 0C
    std::uint8_t unk0D;      // 0D
    std::uint16_t unk0E;     // 0E
};
static_assert(sizeof(MenuHandler_94e2d0) == 0x10, "MenuHandler_94e2d0 size");

// A playing sound.
struct SoundHandle_94e2d0
{
    bool Stop_cc9dd0();

    std::uint32_t soundID;  // 00
    bool assumeSuccess;     // 04
    std::uint8_t unk05;     // 05
    std::uint16_t unk06;    // 06
    std::uint32_t state;    // 08
};
static_assert(sizeof(SoundHandle_94e2d0) == 0xC, "SoundHandle_94e2d0 size");

struct SceneManager_94e2d0
{
    void RemoveModel_98abb0(void* a_node);
    void SetMode_98adc0(std::uint32_t a_mode);
};

struct MenuControls_94e2d0
{
    void UnregisterHandler_95f580(MenuHandler_94e2d0* a_handler);
};

struct BlurManager_94e2d0
{
    void DecrementBlurCount_98caa0();
};

extern SceneManager_94e2d0* g_sceneManager_3230a00;
extern MenuControls_94e2d0* g_menuControls_31dfd78;
extern BlurManager_94e2d0* g_blurManager_3230018;
extern std::uint32_t g_unk_20baf5c;
extern std::uint32_t g_unk_20baf58;
extern std::uint32_t g_unk_20baf50;
extern const char g_str_196f478[];

// Sets a value by its identifier (callee, declared only).
void SetValue_cee410(std::uint32_t a_id, float a_value);

// Shows a message on the screen (callee, declared only).
void ShowMessage_9350a0(const char* a_text);

class LockpickingMenu_94e2d0
{
public:
    virtual ~LockpickingMenu_94e2d0();  // 00
    static constexpr std::uint32_t kSceneModeNone = 7;

    // Tears the lockpicking scene down once.
    void Close();

    std::uint8_t unk08[0x28];  // 08
    MenuHandler_94e2d0 handler;            // 30
    std::uint8_t unk40[0x8];               // 40
    ModelHandle_94e2d0 lockpickShiv;       // 48
    ModelHandle_94e2d0 pickModel;          // 50
    std::uint8_t unk58[0xA8];              // 58
    SoundHandle_94e2d0 pickTensionSound;   // 100
    std::uint8_t unk10C[0x13];             // 10C
    bool closed;                           // 11F
};
static_assert(offsetof(LockpickingMenu_94e2d0, pickTensionSound) == 0x100, "pickTensionSound offset");
static_assert(offsetof(LockpickingMenu_94e2d0, closed) == 0x11F, "closed offset");
