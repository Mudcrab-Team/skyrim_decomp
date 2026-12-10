// Source exposure: mixed (pinned image listing, community names and sibling source).
// Code origin: original reconstruction with a labelled sibling adaptation.
// Sibling source: fo4-private@1b765c70 src/BSAudio/BSAudioManager.cpp:75
// Adapted bodies: QPlatformInstance from fo4-private@1b765c70 (author-permission).
// BSAudioManager::QInitialized: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::Functionccb0e0, GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xcca620 BSAudioManager::QPlatformInstance
// 0xcca630 BSAudioManager::QInitialized
// CI hash: 0xcca630 ?QInitialized@BSAudioManager@@SA_NXZ
// 0xccb0a0 BSAudioManager::Functionccb0a0
// Code origin: Functionccb0a0 original, from the listing and community declarations only
// 0xccb0e0 BSAudioManager::Functionccb0e0
// Code origin: Functionccb0e0 original, from the listing and community declarations only
#include "BSAudioManager.h"
#include <intrin.h>
BSAudio& BSAudioManager::QPlatformInstance() { return *platformInstance; }

// Audio requires both the platform and manager instances.
bool BSAudioManager::QInitialized()
{
    return platformInstance != nullptr && audioManagerInstance != nullptr;
}

void BSAudioManager::Functionccb0a0(std::uint32_t a_value)
{
    if (stateF8) {
        stateF8->value64 = a_value;
    }
}

void BSAudioManager::Functionccb0e0(void* a_out, std::uint32_t a_arg3, std::uint32_t a_arg4)
{
    void* handle = nullptr;
    if (callback178 && callback178(a_arg3, &handle)) {
        Functionccb320(a_out, handle, a_arg4);
        return;
    }

    auto* out = static_cast<std::int32_t*>(a_out);
    out[0] = -1;
    static_cast<std::uint8_t*>(a_out)[4] = 0;
    out[2] = 0;
}

// 0xccb290 BSAudioManager::GetSoundHandleByName
// Code origin: GetSoundHandleByName original, from the listing and community declarations only
void BSAudioManager::GetSoundHandleByName(BSSoundHandle* a_out, unsigned char* a_name, std::uint32_t a_arg4)
{
    void* handle = nullptr;
    if (callback180 && callback180(a_name, &handle)) {
        Functionccb320(a_out, handle, a_arg4);
        return;
    }

    auto* out = reinterpret_cast<std::int32_t*>(a_out);
    out[0] = -1;
    reinterpret_cast<std::uint8_t*>(a_out)[4] = 0;
    out[2] = 0;
}

// 0xcd0040 BSAudioManager::Functioncd0040
// Code origin: Functioncd0040 original, from the listing and community declarations only
void* BSAudioManager::Functioncd0040(std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, void* a5, void** a6, std::uint32_t* a7)
{
    auto* msg = static_cast<std::uint8_t*>(Functionccfe00(0));
    void** refSlot = a6;
    void* arg5 = a5;
    *reinterpret_cast<std::uint32_t*>(msg + 0x00) = a2;
    *reinterpret_cast<std::uint32_t*>(msg + 0x04) = a3;
    *reinterpret_cast<std::uint32_t*>(msg + 0x08) = a4;
    *reinterpret_cast<void**>(msg + 0x10) = arg5;
    void* ref = *refSlot;
    *reinterpret_cast<void**>(msg + 0x18) = ref;
    ref = *refSlot;
    if (ref) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ref) + 8)); // atomic refcount increment from listing
    }
    *reinterpret_cast<void**>(msg + 0x18) = ref;
    *reinterpret_cast<std::uint64_t*>(msg + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(msg + 0x38) = 0;
    *reinterpret_cast<std::uint32_t*>(msg + 0x20) = a7[0];
    *reinterpret_cast<std::uint32_t*>(msg + 0x24) = a7[1];
    *reinterpret_cast<std::uint32_t*>(msg + 0x28) = a7[2];
    return msg;
}
