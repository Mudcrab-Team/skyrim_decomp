// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager, IRendererResourceManager: EXE_RTTI
#pragma once

// Only the destructor is known here.
class IRendererResourceManager
{
public:
    virtual ~IRendererResourceManager() {}
};

// The overrides are not known and are left out.
class BSShaderResourceManager : public IRendererResourceManager
{
};
