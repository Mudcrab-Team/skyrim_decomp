// Source exposure: mixed (the pinned image listing; declarations of the included merged headers; the import table of the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12fc620 Function12fc620
// Adapted bodies: none.
#include "FreeFunction_12fc620.h"

// Looks up the certificate with the configured subject, in the system store or in the store of the session.
const void* Function12fc620(const Session_12fc620& a_session, std::uint64_t& a_status)
{
    const bool useSystemStore = reinterpret_cast<const CertSettings_12fc620*>(Function12fc810())->useSystemStore;
    void* store = a_session.certStore;
    if (!useSystemStore && !store) {
        a_status = kCertMissing_12fc620;
        return nullptr;
    }
    if (useSystemStore) {
        store = g_certOpenSystemStoreA_17c8040(0, g_text1ae69d4);
    }

    CertName_12fc620 name(CertSubject_12fc620());
    const void* const certificate = g_certFindCertificateInStore_17c8058(
        store, kEncodingAsnAndPkcs7_12fc620, 0, kFindSubjectText_12fc620, name.Data(), nullptr);
    if (useSystemStore) {
        g_certCloseStore_17c8060(store, 0);
    }

    if (!certificate) {
        if (!LogFilter_128c360(gLogChannel_20d5024, kLogError_12fc620)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= kLogError_12fc620) {
                Obj12f8170::Function12f8170(kLogError_12fc620, g_text1ae69d8);
            }
            if (LogSinkEn_128c1a0(kLogError_12fc620, gLogChannel_20d5024)) {
                Obj12f81e0::Function12f81e0(kLogError_12fc620, g_text1ae69d8);
            }
        }
        a_status = kCertMissing_12fc620;
    }
    return certificate;
}
