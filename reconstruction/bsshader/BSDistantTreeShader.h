// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// BSDistantTreeShader: GUESS(low)
// BSDistantTreeShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class BSDistantTreeShaderBase
{
public:
    explicit BSDistantTreeShaderBase(const void* a_name);
    virtual ~BSDistantTreeShaderBase() = default;
    std::uint8_t pad08[0x08];
};

class BSDistantTreeShaderSub1
{
public:
    virtual ~BSDistantTreeShaderSub1() = default;
};

class BSDistantTreeShaderSub2
{
public:
    virtual ~BSDistantTreeShaderSub2() = default;
};

class BSDistantTreeShader
    : public BSDistantTreeShaderBase
    , public BSDistantTreeShaderSub1
    , public BSDistantTreeShaderSub2
{
public:
    BSDistantTreeShader();  // compared: 0x1558ed0

    std::uint32_t unk20;
};
