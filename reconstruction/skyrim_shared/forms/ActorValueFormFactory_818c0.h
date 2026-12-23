// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ActorValueFormFactory: EXE_RTTI; the type descriptor places it in an unnamed namespace
// g_actorValueFormFactory: GUESS(low)
#pragma once

#include "IFormFactory.h"

namespace
{
// A factory of one form type, private to the source file that includes this header.
class ActorValueFormFactory : public IFormFactory
{
public:
    // Enters the factory in the table of form factories.
    ActorValueFormFactory() { RegisterFormFactory(95, this); }
    ~ActorValueFormFactory() override;  // 00
    TESForm* CreateImpl() override;  // 01
    const char* GetFormName() const override;  // 02
    unsigned char GetFormType() const override;  // 03
};
}
