// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing and its RTTI.
// SPDX-License-Identifier: CC0-1.0
// IRendererResourceManager, BSShaderResourceManager: EXE_RTTI
// g_obj17c70f0, Function17c70f0: GUESS(low); named after their addresses
#pragma once

class IRendererResourceManager
{
public:
    virtual ~IRendererResourceManager() {}
};

class BSShaderResourceManager : public IRendererResourceManager
{
public:
    virtual ~BSShaderResourceManager() {}
};

extern BSShaderResourceManager g_obj17c70f0;
void Function17c70f0();
