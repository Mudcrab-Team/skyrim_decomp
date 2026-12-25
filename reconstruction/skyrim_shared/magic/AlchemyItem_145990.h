// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; the merged AlchemyItem_145af0, whose ClearData comes from fo4-private).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AlchemyItem::ClearData, from the merged AlchemyItem_145af0.cpp of this project, which adapts fo4-private@1b765c70 src/Shared/Magic/AlchemyItem.cpp:31.
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/AlchemyItem.cpp:31 (through AlchemyItem_145af0; that file was not opened while drafting)
// TESTexture, TESForm, TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, TESModelTextureSwap, BGSMessageIcon, TESWeightForm, BaseFormComponent, BGSEquipType, BGSDestructibleObjectForm, BGSPickupPutdownSounds, AlchemyItem, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESTexture::unk08, AlchemyItem::unk138, AlchemyItem::unk158, TESForm::unk08, TESBoundObject::unk20, TESFullName::unk08, BGSKeywordForm::unk08, MagicItem::unk58, TESModelTextureSwap::unk28, BGSMessageIcon::unk08, TESWeightForm::unk08, BGSEquipType::unk08, BGSDestructibleObjectForm::unk08, BGSPickupPutdownSounds::unk08, TESModel::unk08: GUESS(low); offsets from the image, purposes unknown
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESForm::InitializeData, TESForm::ClearData, AlchemyItem::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::sub_1401019B0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// A base, and a member destroyed out of line.
class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint8_t unk08[0x8];  // 08
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}  // 00
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00, callee at 0x1e3350
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05, callee at 0x1e36b0

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundObject : public TESForm
{
public:
    virtual ~TESBoundObject();  // callee at 0x276980

    std::uint8_t unk20[0x10];  // 20
};

class TESFullName : public BaseFormComponent
{
public:
    virtual ~TESFullName() {}

    BSFixedString unk08;  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual ~MagicItem();  // callee at 0x1500c0
    void sub_1401019B0();  // callee at 0x151700

    std::uint8_t unk58[0x38];  // 58
};

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    virtual ~TESModelTextureSwap();  // callee at 0x1ecd30

    std::uint8_t unk28[0x10];  // 28
};

class BGSMessageIcon
{
public:
    virtual ~BGSMessageIcon();  // callee at 0x1d91a0

    std::uint8_t unk08[0x10];  // 08
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();  // callee at 0x1f3720

    std::uint8_t unk08[0x8];  // 08
};

class BGSEquipType : public BaseFormComponent
{
public:
    virtual ~BGSEquipType() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // callee at 0x1d26f0

    std::uint8_t unk08[0x8];  // 08
};

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();  // callee at 0x1db6d0

    std::uint8_t unk08[0x10];  // 08
};

class AlchemyItem : public MagicItem, public TESModelTextureSwap, public TESTexture, public BGSMessageIcon, public TESWeightForm, public BGSEquipType, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds
{
public:
    virtual ~AlchemyItem();

    // Frees the magic effects, then clears the form's own data; a body of its own at 0x145b30, compared in AlchemyItem_145af0.
    void ClearData() override
    {
        sub_1401019B0();
        TESForm::ClearData();
    }

    std::uint8_t unk138[0x20];  // 138
    TESTexture unk158;  // 158
};
static_assert(sizeof(AlchemyItem) == 0x168, "the size its deleting destructor passes to the delete");
