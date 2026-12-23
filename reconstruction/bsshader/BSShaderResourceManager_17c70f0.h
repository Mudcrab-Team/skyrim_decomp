// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager, IRendererResourceManager: EXE_RTTI
#pragma once

// Creates the renderer's buffers. Only the destructor is known here.
class IRendererResourceManager
{
public:
    virtual ~IRendererResourceManager() {}
};

class BSShaderResourceManager : public IRendererResourceManager
{
};
