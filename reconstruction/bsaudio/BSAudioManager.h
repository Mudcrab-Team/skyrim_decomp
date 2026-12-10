// Source exposure: mixed (pinned image listing, community names and sibling source).
// Code origin: original declarations and the labelled sibling method.
// Sibling source: fo4-private@1b765c70 src/BSAudio/BSAudioManager.cpp:75
// BSAudioManager::QPlatformInstance: SIBLING(fo4-private@1b765c70, author-permission)
// BSAudioManager, BSAudio, platformInstance, audioManagerInstance: GUESS(low)
// BSAudioManager::QInitialized: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::Functionccb0e0, Functionccb320, GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// AudioStateF8, Functionccb0a0, pad00, stateF8, callback178, callback180, pad100: GUESS(low)
#pragma once
#include <cstdint>
class BSAudio;
struct BSSoundHandle;
struct AudioStateF8
{
    std::uint8_t pad00[0x64];  // 00
    std::uint32_t value64;  // 64
};
extern BSAudio* platformInstance;
extern void* audioManagerInstance;
class BSAudioManager {
public:
    static BSAudio& QPlatformInstance();
    static bool QInitialized();
    void Functionccb0a0(std::uint32_t a_value);  // compared: 0xccb0a0
    void Functionccb0e0(void* a_out, std::uint32_t a_arg3, std::uint32_t a_arg4);  // compared: 0xccb0e0
    void Functionccb320(void* a_out, void* a_handle, std::uint32_t a_arg4);  // compared: 0xccb320
    void GetSoundHandleByName(BSSoundHandle* a_out, unsigned char* a_name, std::uint32_t a_arg4);  // compared: 0xccb290
    void* Functionccfe00(std::uint32_t a_arg);  // compared: 0xccfe00
    void* Functioncd0040(std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, void* a5, void** a6, std::uint32_t* a7);  // compared: 0xcd0040

    std::uint8_t pad00[0xF8];  // 00
    AudioStateF8* stateF8;  // F8
    std::uint8_t pad100[0x78];  // 100
    bool (*callback178)(std::uint32_t, void**);  // 178
    bool (*callback180)(unsigned char*, void**);  // 180
};
