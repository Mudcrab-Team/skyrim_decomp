// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI
// GRefCountImplCore::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore();
    virtual ~GRefCountImplCore();  // 00

    // volatile: CommonLibSSE-NG declares _refCount volatile
    volatile std::uint32_t refCount;  // 08
};
