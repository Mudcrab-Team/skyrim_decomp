// Source exposure: mixed (the run-time type information of the image; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// ITempEffectFactory, ConcreteTempEffectFactory: EXE_RTTI STANDIN; partial views
// ModelReferenceEffect: EXE_RTTI
// ITempEffectFactory::UnregisterFactory, g_ModelReferenceEffectFactory, a_type, TypeID: GUESS(low)
#pragma once

#include <cstdint>

class ModelReferenceEffect;

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}

    static void UnregisterFactory(std::uint8_t a_type);  // callee at 0x4a97c0
};

// Creates the temporary effects of one class. The constructor is only declared.
template <class T, std::uint8_t TypeID>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    ConcreteTempEffectFactory();
    ~ConcreteTempEffectFactory() override { UnregisterFactory(TypeID); }
};
