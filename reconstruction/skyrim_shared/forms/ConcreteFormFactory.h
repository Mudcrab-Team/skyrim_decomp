// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image and published community declarations).
// Factory types and template arguments: EXE_RTTI
// Destructor slot and size: OBSERVED
// Virtual declarations and _name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RegisterFormFactory, UnregisterFormFactory, kFormName and integral argument types: GUESS(low) STANDIN
// Code origin: original form-factory constructor and destructor template. Adapted bodies: none.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include "IFormFactory.h"

template<class T, unsigned char FormType>
class ConcreteFormFactory : public IFormFactory
{
public:
    // Names the form type and enters the factory in the table of form factories.
    ConcreteFormFactory() : _name(kFormName) { this->RegisterFormFactory(FormType, this); }
    ~ConcreteFormFactory() override { UnregisterFormFactory(FormType); }
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;

    // The short name of the form type; its text is in the game image, not in this repository.
    static const char kFormName[];

protected:
    const char* _name;
};
