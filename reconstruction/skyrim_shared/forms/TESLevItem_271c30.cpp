// Source exposure: mixed (community declarations; merged units of this project: skyrim_shared/forms/TESLevSpell_272510.h, labelled there, and skyrim_shared/forms/TESLevSpell_272510.cpp; the pinned image listing).
// Code origin: adapted from TESLevSpell::Load of the merged skyrim_shared/forms/TESLevSpell_272510.cpp; the form type and the global are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESLevItem::Load follows TESLevSpell::Load of the merged skyrim_shared/forms/TESLevSpell_272510.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x271c30 TESLevItem::Load
// CI hash: 0x271c30 ?Load@TESLevItem@@UEAA_NPEAVTESFile@@@Z
// kCOED, kEDID, kLLCT, kLVLD, kLVLF, kLVLG, kLVLO, kOBND, kVMAD, kLevItemForm, buffer, context, editorID, formID, chance, entryCount, record, form, extra: GUESS(low)
#include "TESLevItem_271c30.h"

constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kLLCT = 0x54434C4C;  // four letters, first one lowest
constexpr std::int32_t kLVLD = 0x444C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLF = 0x464C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLG = 0x474C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLO = 0x4F4C564C;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of leveled items.
constexpr FormType kLevItemForm = static_cast<FormType>(53);

// Reads the leveled item subrecords: editor ID, scripts, bounds, the chance of none, the flags and the entries.
bool TESLevItem::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kLevItemForm) {
        return false;
    }
    PrepareLoad(*a_mod);

    do {
        switch (a_mod->GetCurrentSubRecordType()) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kLVLD:
        {
            std::uint8_t chance = 0;
            a_mod->ReadData(&chance, sizeof(chance));
            SetChanceNone(chance);
            break;
        }
        case kLVLF:
            a_mod->ReadData(&llFlags, sizeof(llFlags));
            break;
        case kLVLG:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(chanceGlobal, formID);
            break;
        }
        case kLLCT:
        case kLVLO:
        case kCOED:
            // guess: these belong to the leveled list, whose reader asks for the subrecord again.
            switch (a_mod->GetCurrentSubRecordType()) {
            case kLLCT:
            {
                std::uint8_t entryCount = 0;
                a_mod->ReadData(&entryCount, sizeof(entryCount));
                ReserveEntries(entryCount);
                break;
            }
            case kLVLO:
            {
                LeveledObjectRecord record = {};
                a_mod->ReadData(&record, sizeof(record));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(record.level);
                    ByteOrder::Swap(record.formID);
                    ByteOrder::Swap(record.count);
                }
                TESForm* form;
                FormIDStorage::Store(form, record.formID);
                g_lastLeveledObject31a5488 = AddEntry(record.level, record.count, form, nullptr);
                break;
            }
            case kCOED:
                if (g_lastLeveledObject31a5488) {
                    AutoMemContext context(kFormTextContext);
                    ContainerItemExtra* extra = new ContainerItemExtra;
                    extra->Load(a_mod);
                    g_lastLeveledObject31a5488->itemExtra = extra;
                    g_lastLeveledObject31a5488 = nullptr;
                }
                break;
            }
            break;
        }
    } while (a_mod->SeekNextSubrecord());
    SetInitialized(false);
    return true;
}
