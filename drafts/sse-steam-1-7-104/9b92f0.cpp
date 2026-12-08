// Near miss: 20.55% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b92f0 SkyrimScript::HandlePolicy::HandleIsType
// Adapted bodies: GetAlias was re-expressed from reconstruction/bsscript/FreeFunction_9bb520.cpp (CC0-1.0).
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b92f0/HandlePolicy_9b92f0.h"

namespace SkyrimScript
{
    namespace
    {
        // GetAlias: SYMBOLS(tesv-2013-map) CRASHLOGGER_PDB(59818@2026.10.24); the latter corroborates the anonymous scope.
        // Resolve an alias by its owner and local identifier.
        BGSBaseAlias* GetAlias(std::uint16_t aliasID, std::uint32_t questID)
        {
            auto* form = TESForm::LookupByID(questID);
            if (form && form->formType == FormType::Quest && aliasID != kNoAlias) {
                return static_cast<TESQuest*>(form)->GetAlias(aliasID);
            }
            return nullptr;
        }
    }

    // Test whether the handle's category and resolved record support the requested script type.
    bool HandlePolicy::HandleIsType(VMTypeID typeID, VMHandle handle) const
    {
        const VMHandle empty = EmptyHandle();
        bool matches = false;
        if (handle != empty) {
            if (HandleIsAliasOrForm(handle)) {
                const auto aliasID = GetAliasID(handle);
                bool hasAlias = aliasID != kNoAlias;
                if (IsAliasType(typeID)) {
                    const bool genericAlias = typeID == kAliasType;
                    if (!hasAlias || genericAlias) {
                        matches = hasAlias;
                    } else {
                        if (auto* alias = GetAlias(aliasID, GetFormID(handle))) {
                            if (typeID == kLocationAliasType) {
                                matches = alias->QType()._data == g_31e0190._data;
                            } else if (typeID == kReferenceAliasType) {
                                matches = alias->QType()._data == g_31e0290._data;
                            }
                        }
                    }
                } else if (!IsActiveEffectType(typeID)) {
                    if (typeID == 0) {
                        matches = !hasAlias;
                    } else if (!hasAlias) {
                        if (auto* form = TESForm::LookupByID(GetFormID(handle))) {
                            auto formType = static_cast<VMTypeID>(form->formType);
                            matches = formType == typeID;
                            if (!matches) {
                                switch (typeID) {
                                case static_cast<VMTypeID>(FormType::Keyword):
                                    matches = formType == static_cast<VMTypeID>(FormType::LocationRefType);
                                    break;
                                case static_cast<VMTypeID>(FormType::Activator):
                                    switch (formType) {
                                    case static_cast<VMTypeID>(FormType::TalkingActivator):
                                    case static_cast<VMTypeID>(FormType::Flora):
                                    case static_cast<VMTypeID>(FormType::Furniture):
                                        matches = true;
                                        break;
                                    default:
                                        break;
                                    }
                                    break;
                                case static_cast<VMTypeID>(FormType::Misc):
                                    switch (formType) {
                                    case static_cast<VMTypeID>(FormType::Apparatus):
                                    case static_cast<VMTypeID>(FormType::KeyMaster):
                                    case static_cast<VMTypeID>(FormType::ConstructibleObject):
                                    case static_cast<VMTypeID>(FormType::SoulGem):
                                        matches = true;
                                        break;
                                    default:
                                        break;
                                    }
                                    break;
                                case static_cast<VMTypeID>(FormType::Reference):
                                    matches = form->GetObjectReferenceConst() != nullptr;
                                    break;
                                default:
                                    break;
                                }
                            }
                        }
                    }
                }
            } else if (HandleIsInventoryID(handle)) {
                if (typeID == 0 || typeID == kReferenceType) {
                    matches = true;
                }
            } else if (HandleIsActiveEffectID(handle)) {
                matches = IsActiveEffectType(typeID);
            }
        }
        return matches;
    }
}
