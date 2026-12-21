// Source exposure: mixed (the pinned image listing; through NiFile.h, community declarations and CrashLogger PDB names).
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// NiFile_eadff0: GUESS(low)
// WriteBytes: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xebeb10 BSFile::~BSFile
// 0xeadff0 NiFile_eadff0::WriteBytes
// CI hash: 0xeadff0 ?WriteBytes@NiFile_eadff0@@QEAAIPEBXI@Z
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "BSFile.h"

extern "C" __declspec(dllimport) std::size_t __cdecl fwrite(const void* a_ptr, std::size_t a_size, std::size_t a_count, void* a_stream);

// Not compared on its own: the compiler emits the vftable here, and with it the deleting
// destructor that is compared. The destructor itself stays undefined here so that the compiler
// calls the separate complete destructor, as the listing does.
BSFile::BSFile()
{
}

class NiFile_eadff0
{
public:
    bool Flush();  // callee at 0xeade30, not compared here
    std::uint32_t WriteBytes(const void* a_buffer, std::uint32_t a_bytes);

    std::uint8_t unk00[0x20];      // 00
    std::uint32_t bufferAllocSize; // 20
    std::uint32_t unk24;           // 24
    std::uint32_t pos;             // 28
    std::uint32_t unk2C;           // 2C
    char* buffer;                  // 30
    void* file;                    // 38
    std::uint32_t unk40;           // 40
    bool isGood;                   // 44
    std::uint8_t unk45[3];         // 45
};

std::uint32_t NiFile_eadff0::WriteBytes(const void* a_buffer, std::uint32_t a_bytes)
{
    if (!isGood) {
        return 0;
    }

    std::uint32_t written = 0;
    const std::uint32_t space = bufferAllocSize - pos;
    if (a_bytes > space) {
        if (space != 0) {
            std::memcpy(buffer + pos, a_buffer, space);
            a_buffer = static_cast<const char*>(a_buffer) + space;
            a_bytes -= space;
            pos = bufferAllocSize;
            written = space;
        }

        if (!Flush()) {
            return 0;
        }

        if (a_bytes >= bufferAllocSize) {
            return written + static_cast<std::uint32_t>(fwrite(a_buffer, 1, a_bytes, file));
        }
    }

    std::memcpy(buffer + pos, a_buffer, a_bytes);
    pos += a_bytes;
    return written + a_bytes;
}
