// Source exposure: mixed (the pinned image listing; declarations of the included merged headers; the import table of the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fc620, Session_12fc620, CertSettings_12fc620, CertName_12fc620, WideTextBlock_12fc620, CertSubject_12fc620, certStore, subject, useSystemStore, kCertMissing_12fc620, kLogError_12fc620, kEncodingAsnAndPkcs7_12fc620, kFindSubjectText_12fc620, g_text1ae69d4, g_text1ae69d8, a_session, a_status, a_text: GUESS(low) STANDIN
// g_certOpenSystemStoreA_17c8040, g_certFindCertificateInStore_17c8058, g_certCloseStore_17c8060: OBSERVED; the import slots at those addresses
// WideText12fd9f0, Settings_12fc810, Obj12f8170, Obj12f81e0: labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12fc810.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "WideText12fd9f0.h"

// The status a failed lookup reports.
constexpr std::uint64_t kCertMissing_12fc620 = 0x0002000000000019;
constexpr int           kLogError_12fc620 = 4;
constexpr std::uint32_t kEncodingAsnAndPkcs7_12fc620 = 0x10001;
constexpr std::uint32_t kFindSubjectText_12fc620 = 0x80007;

// Partial view of the settings block: what the certificate lookup reads.
struct CertSettings_12fc620
{
    std::uint8_t unk0000[0x16A8];  // 0000
    char         subject[0x80];    // 16A8
    bool         useSystemStore;   // 1728
};
static_assert(offsetof(CertSettings_12fc620, subject) == 0x16A8, "CertSettings_12fc620::subject offset");
static_assert(offsetof(CertSettings_12fc620, useSystemStore) == 0x1728, "CertSettings_12fc620::useSystemStore offset");

// Returns the configured certificate subject.
inline const char* CertSubject_12fc620()
{
    return reinterpret_cast<const CertSettings_12fc620*>(Function12fc810())->subject;
}

// Partial view of the object that may hold a certificate store of its own.
struct Session_12fc620
{
    std::uint8_t unk0000[0xDA28];  // 0000
    void*        certStore;        // DA28
};
static_assert(offsetof(Session_12fc620, certStore) == 0xDA28, "Session_12fc620::certStore offset");

// A wide text that starts empty and releases its heap block.
class WideTextBlock_12fc620 : public WideText12fd9f0
{
public:
    WideTextBlock_12fc620()
    {
        heapBegin = nullptr;
        heapCapacityEnd = nullptr;
        Clear();
    }

    ~WideTextBlock_12fc620()
    {
        if (heapBegin) {
            HeapBlock_126e430::Release(heapBegin);
        }
    }
};

// The certificate subject as wide text.
class CertName_12fc620 : public WideTextBlock_12fc620
{
public:
    // Takes the characters of a_text and its terminator.
    explicit CertName_12fc620(const char* a_text)
    {
        AssignMultibyte(a_text, StrLen_128eb90(a_text) + 1);
    }
};

// The certificate store imports, declared as the import slots they are called through.
extern void* (*const g_certOpenSystemStoreA_17c8040)(std::uintptr_t a_provider, const char* a_name);
extern const void* (*const g_certFindCertificateInStore_17c8058)(void* a_store, std::uint32_t a_encoding,
    std::uint32_t a_findFlags, std::uint32_t a_findType, const void* a_findPara, const void* a_previous);
extern int (*const g_certCloseStore_17c8060)(void* a_store, std::uint32_t a_flags);

// The name of the system store and the message for a certificate that is not found, declared only.
extern const char g_text1ae69d4[];
extern const char g_text1ae69d8[];

const void* Function12fc620(const Session_12fc620& a_session, std::uint64_t& a_status);  // compared: 0x12fc620
