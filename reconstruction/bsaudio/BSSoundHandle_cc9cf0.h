// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, SetCompletionCallback, soundID: CRASHLOGGER_PDB(59818@2026.10.24)
// AudioManager, CompletionCallback, flags16C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AudioManager
{
    using CompletionCallback = void (*)(void*, bool);

    std::uint64_t unk00[7];
    std::uint64_t unk38[7];
    std::uint64_t unk70[7];
    std::uint64_t unkA8[7];
    std::uint64_t unkE0[7];
    std::uint64_t unk118[7];
    std::uint64_t unk150[3];
    std::uint32_t unk168;
    std::uint8_t flags16C;

    static void SetCompletionCallback(
        AudioManager* a_manager,
        std::uint32_t a_soundID,
        CompletionCallback a_callback,
        void* a_userData);
};

static_assert(offsetof(AudioManager, flags16C) == 0x16C, "AudioManager::flags16C offset mismatch");

class BSSoundHandle
{
public:
    using CompletionCallback = AudioManager::CompletionCallback;

    void SetCompletionCallback(CompletionCallback a_callback, void* a_userData);

    std::uint32_t soundID;
};

static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset mismatch");
