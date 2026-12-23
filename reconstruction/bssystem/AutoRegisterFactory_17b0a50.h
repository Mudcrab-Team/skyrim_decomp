// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_BShkbAnimationGraphLoadScrapperRegistration: GUESS(low) STANDIN
// BSTFactoryManager, BSTSingletonImplicit, BSAnimationGraphLoadScrapper, BShkbAnimationGraphLoadScrapper: EXE_RTTI; the last one is in an unnamed namespace there
// BSAnimationGraphLoadScrapper::Slot01: GUESS(low)
#pragma once
#include "AutoRegisterFactory.h"

template <class T>
class BSTSingletonImplicit;

template <class Key, class I, int Size, template <class> class Singleton>
class BSTFactoryManager;

class BSAnimationGraphLoadScrapper
{
public:
    virtual ~BSAnimationGraphLoadScrapper() {}  // 00
    virtual void Slot01() = 0;                  // 01
};

class BShkbAnimationGraphLoadScrapper : public BSAnimationGraphLoadScrapper
{
public:
    void Slot01() override;
};
