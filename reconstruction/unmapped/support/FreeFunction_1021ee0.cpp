// Source exposure: mixed (community library source: DirectXTex, MIT, DirectX_1021ea0.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexDDS.cpp and scoped.h; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: GetMetadataFromDDSFile, handle_closer, safe_handle, DirectXTex/DirectXTexDDS.cpp and scoped.h at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d38bd0.cpp:54 holds the same library text as handle_closer::operator(); the text here is from DirectXTex
// 0x1021ee0 GetMetadataFromDDSFile
// CI hash: 0x1021ee0 ?GetMetadataFromDDSFile@@YAHPEB_WIPEAX@Z
#include "FreeFunction_1021ee0.h"

#include <memory>

namespace {
constexpr std::int32_t kInvalidArg = static_cast<std::int32_t>(0x80070057u);
constexpr std::int32_t kFail = static_cast<std::int32_t>(0x80004005u);
constexpr std::uint32_t kGenericRead = 0x80000000u;
constexpr std::uint32_t kFileShareRead = 0x1;
constexpr std::uint32_t kOpenExisting = 3;
constexpr std::uint32_t kSequentialScan = 0x08000000;
constexpr std::int32_t kFileStandardInfo = 1;
constexpr std::uint32_t kFileTooLarge = 223;

// Turns a Windows error code into a failing result code.
inline std::int32_t HResultFromWin32(std::uint32_t error)
{
    return static_cast<std::int32_t>(error) <= 0 ? static_cast<std::int32_t>(error)
                                                  : static_cast<std::int32_t>((error & 0xFFFF) | 0x80070000u);
}

// Closes a handle that is not null.
struct handle_closer
{
    // Closes h when it is not null.
    void operator()(void* h) { if (h) CloseHandle(h); }
};

using ScopedHandle = std::unique_ptr<void, handle_closer>;

// Returns a null handle for the invalid handle value and any other handle as it is.
inline void* safe_handle(void* h) { return (h == reinterpret_cast<void*>(-1)) ? 0 : h; }

constexpr std::size_t kDDSHeaderSize = 124;
constexpr std::size_t kDDSHeaderDXT10Size = 20;
}  // namespace

// Returns an error for a missing name, a file that cannot be opened, measured or read, one of 4 GB or more or one
// too short for the DDS header and its magic number; otherwise what DecodeDDSHeader makes of the start of the file.
std::int32_t GetMetadataFromDDSFile( const wchar_t* szFile, std::uint32_t flags, void* metadata )
{
    if ( !szFile )
        return kInvalidArg;

    ScopedHandle hFile( safe_handle( CreateFileW( szFile, kGenericRead, kFileShareRead, 0, kOpenExisting,
                                                  kSequentialScan, 0 ) ) );
    if ( !hFile )
    {
        return HResultFromWin32( GetLastError() );
    }

    LARGE_INTEGER fileSize = {0};

    FILE_STANDARD_INFO fileInfo;
    if ( !GetFileInformationByHandleEx( hFile.get(), kFileStandardInfo, &fileInfo, sizeof(fileInfo) ) )
    {
        return HResultFromWin32( GetLastError() );
    }
    fileSize = fileInfo.EndOfFile;

    if ( fileSize.HighPart > 0 )
    {
        return HResultFromWin32( kFileTooLarge );
    }

    if ( fileSize.LowPart < ( kDDSHeaderSize + sizeof(std::uint32_t) ) )
    {
        return kFail;
    }

    const std::size_t MAX_HEADER_SIZE = sizeof(std::uint32_t) + kDDSHeaderSize + kDDSHeaderDXT10Size;
    std::uint8_t header[MAX_HEADER_SIZE];

    std::uint32_t bytesRead = 0;
    if ( !ReadFile( hFile.get(), header, MAX_HEADER_SIZE, &bytesRead, 0 ) )
    {
        return HResultFromWin32( GetLastError() );
    }

    return DirectX::DecodeDDSHeader(header, bytesRead, flags, metadata, nullptr);
}
