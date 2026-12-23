// Source exposure: mixed (community library source: DirectXTex, MIT, DirectX_1021ea0.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexDDS.cpp and scoped.h; debug checks are left out.
// Labels: v2
// GetMetadataFromDDSFile, szFile, flags, metadata, handle_closer, ScopedHandle, safe_handle, hFile: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared outside the class that main names DirectX
// kDDSHeaderSize, kDDSHeaderDXT10Size: GUESS(low); the sizes of the two header structures of the DDS format
// DirectX, DecodeDDSHeader: from unmapped/support/DirectX_1021ea0.h, labelled there
// MAX_HEADER_SIZE, bytesRead, fileInfo, fileSize, h, header: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
// CreateFileW, GetFileInformationByHandleEx, ReadFile, CloseHandle, GetLastError: Windows API names
// LARGE_INTEGER, LowPart, HighPart, QuadPart, FILE_STANDARD_INFO, AllocationSize, EndOfFile, NumberOfLinks, DeletePending, Directory: GUESS(low) STANDIN; spelled as the platform headers spell them
// HResultFromWin32, kInvalidArg, kFail, kGenericRead, kFileShareRead, kOpenExisting, kSequentialScan, kFileStandardInfo, kFileTooLarge, error, name, access, share, security, creation, flagsAndAttributes, templateFile, file, infoClass, info, size, buffer, toRead, bytes, overlapped, handle: GUESS(low)
#pragma once

#include "DirectX_1021ea0.h"

#include <cstdint>

// The 64-bit integer of the Windows API, also readable as two halves.
union LARGE_INTEGER
{
    struct
    {
        std::uint32_t LowPart;   // 00
        std::int32_t  HighPart;  // 04
    };
    std::int64_t QuadPart;  // 00
};

// What the file information query fills in for its standard class.
struct FILE_STANDARD_INFO
{
    LARGE_INTEGER AllocationSize;  // 00
    LARGE_INTEGER EndOfFile;       // 08
    std::uint32_t NumberOfLinks;   // 10
    std::uint8_t  DeletePending;   // 14
    std::uint8_t  Directory;       // 15
};
static_assert(sizeof(FILE_STANDARD_INFO) == 24, "FILE_STANDARD_INFO size");

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(const wchar_t* name, std::uint32_t access, std::uint32_t share,
    void* security, std::uint32_t creation, std::uint32_t flagsAndAttributes, void* templateFile);
extern "C" __declspec(dllimport) std::int32_t __stdcall GetFileInformationByHandleEx(void* file, std::int32_t infoClass,
    void* info, std::uint32_t size);
extern "C" __declspec(dllimport) std::int32_t __stdcall ReadFile(void* file, void* buffer, std::uint32_t toRead,
    std::uint32_t* bytes, void* overlapped);
extern "C" __declspec(dllimport) std::int32_t __stdcall CloseHandle(void* handle);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

std::int32_t GetMetadataFromDDSFile(const wchar_t* szFile, std::uint32_t flags, void* metadata);  // compared: 0x1021ee0
