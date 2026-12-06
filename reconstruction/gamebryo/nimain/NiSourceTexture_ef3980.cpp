// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0xef3980 NiSourceTexture::Functionef3980
// CI hash: 0xef3980 ?Functionef3980@NiSourceTexture@@SAPEAV1@PEAPEAUBSResourceEntry@@PEBDAEBUFormatPrefs@NiTexture@@_N3@Z
// Adapted bodies: none
#include "NiSourceTexture_ef3980.h"

#include <intrin.h>
#include <new>

static void SetStreamEntry(BSResourceEntry*& a_dst, BSResourceEntry* a_src)
{
    if (a_src) {
        BSResourceEntry* old = a_dst;
        if (a_src != old) {
            long observed = a_src->refCount;
            long expected;
            do {
                expected = observed;
                // Shared entry reference count: retry the interlocked add.
                observed = _InterlockedCompareExchange(&a_src->refCount, expected + 0x1000, expected);
            } while (observed != expected);

            a_dst = a_src;
            if (old) {
                observed = old->refCount;
                long desired;
                do {
                    expected = observed;
                    desired = expected - 0x1000;
                    // Shared entry reference count: retry the interlocked release.
                    observed = _InterlockedCompareExchange(&old->refCount, desired, expected);
                } while (observed != expected);
                if ((desired & 0xFFFFF000) == 0) {
                    old->Destroy(1);
                }
            }
        }
    }
}

NiSourceTexture* NiSourceTexture::Functionef3980(BSResourceEntry** a_stream, const char* a_name, const FormatPrefs& a_prefs, bool a_arg4, bool a_arg5)
{
    NiSourceTexture* const tex = new NiSourceTexture();

    tex->formatPrefs = a_prefs;
    tex->flags = (tex->flags & 0xF7) | (static_cast<std::uint8_t>(a_arg4) << 3);

    SetStreamEntry(tex->stream, *a_stream);

    if (a_name) {
        BSFixedString tempName(a_name);

        const char* ext = nullptr;
        int ch = *a_name;
        for (const char* p = a_name; ch != 0; ch = *p) {
            ++p;
            if (ch == '.') {
                ext = p;
            }
        }
        const std::uint8_t bit5 = (ext && _stricmp(ext, "ddx") == 0) ? 0x20 : 0;
        tex->flags = (tex->flags & 0xDF) | bit5;
        tex->name = tempName;
    } else if (a_arg5) {
        tex->flags = (tex->flags & 0xDF) | (static_cast<std::uint8_t>(a_arg5) << 5);
    }

    struct VTableObj
    {
        void (*slots[27])(void*, NiSourceTexture*);
    };
    VTableObj** mgr = reinterpret_cast<VTableObj**>(g_rendererMgr);
    (*mgr)->slots[26](g_rendererMgr, tex);

    return tex;
}
