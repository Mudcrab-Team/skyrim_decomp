// Source exposure: binary-analysis.
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FormFactoryBase4969f0, FormFactory4969f0, UnregisterFormFactory: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void UnregisterFormFactory(std::uint8_t a_formType);

class FormFactoryBase4969f0
{
public:
    virtual ~FormFactoryBase4969f0() {}
};

static_assert(sizeof(FormFactoryBase4969f0) == 0x08, "FormFactoryBase4969f0 size");

class FormFactory4969f0 : public FormFactoryBase4969f0
{
public:
    FormFactory4969f0();
    ~FormFactory4969f0() override;  // compared: 0x4969f0
};

static_assert(sizeof(FormFactory4969f0) == 0x08, "FormFactory4969f0 size");
