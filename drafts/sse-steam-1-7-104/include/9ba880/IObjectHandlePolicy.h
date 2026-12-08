// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, SkyrimScript, handle accessors and predicates: SYMBOLS(tesv-2013-map)
// IObjectHandlePolicy, VMHandle, VMTypeID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IObjectHandlePolicy::IsHandleObjectAvailable: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Handle constants: OBSERVED; (values and bit positions only).
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;
class BSFixedString;

namespace BSScript
{
    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(VMTypeID type, VMHandle handle) const = 0;
        virtual bool IsHandleObjectAvailable(VMHandle handle) const = 0;
        virtual VMHandle EmptyHandle() const = 0;
        virtual VMHandle GetHandleForObject(VMTypeID type, const void* object) const = 0;
        virtual bool HasParent(VMHandle handle) const = 0;
        virtual VMHandle GetParentHandle(VMHandle handle) const = 0;
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const = 0;
        virtual void* GetObjectForHandle(VMTypeID type, VMHandle handle) const = 0;
        virtual void PersistHandle(VMHandle handle) = 0;
        virtual void ReleaseHandle(VMHandle handle) = 0;
        virtual void ConvertHandleToString(VMHandle handle, BSFixedString& result) const = 0;
    };
}

namespace SkyrimScript
{
    namespace
    {
        constexpr unsigned kHandleIDShift = 32;
        constexpr unsigned kHandleFlagShift = 48;
        constexpr auto kNoAlias = static_cast<std::uint16_t>(-1);
        constexpr VMHandle kFormHandle = VMHandle{kNoAlias} << kHandleIDShift;
        constexpr auto kAliasType = VMTypeID{139};
        constexpr auto kReferenceAliasType = VMTypeID{140};
        constexpr auto kLocationAliasType = VMTypeID{141};
        constexpr auto kActiveEffectType = VMTypeID{142};
        constexpr auto kReferenceType = VMTypeID{61};
        constexpr std::uint16_t kInventoryFlag = 1;
        constexpr std::uint16_t kActiveEffectFlag = 2;

        // Check whether the requested script type is an alias type.
        inline bool IsAliasType(VMTypeID typeID)
        {
            return typeID - kAliasType <= kLocationAliasType - kAliasType;
        }

        // Check whether the requested script type is an active effect.
        inline bool IsActiveEffectType(VMTypeID typeID)
        {
            return typeID == kActiveEffectType;
        }

        // Extract the handle category flags.
        inline std::uint16_t GetFlags(VMHandle handle)
        {
            return static_cast<std::uint16_t>(handle >> kHandleFlagShift);
        }

        // Check for an untagged form or quest alias.
        inline bool HandleIsAliasOrForm(VMHandle handle)
        {
            return GetFlags(handle) == 0;
        }

        // Check the inventory handle flag.
        inline bool HandleIsInventoryID(VMHandle handle)
        {
            return (GetFlags(handle) & kInventoryFlag) != 0;
        }

        // Check the active-effect handle flag.
        inline bool HandleIsActiveEffectID(VMHandle handle)
        {
            return (GetFlags(handle) & kActiveEffectFlag) != 0;
        }

        inline std::uint16_t GetAliasID(VMHandle handle)
        {
            return HandleIsAliasOrForm(handle) ? static_cast<std::uint16_t>(handle >> kHandleIDShift) : kNoAlias;
        }

        inline std::uint32_t GetFormID(VMHandle handle)
        {
            return HandleIsAliasOrForm(handle) ? static_cast<std::uint32_t>(handle) : 0;
        }

        inline std::uint16_t GetUniqueInventoryID(VMHandle handle)
        {
            return HandleIsInventoryID(handle) ? static_cast<std::uint16_t>(handle >> kHandleIDShift) : 0;
        }

        inline std::uint32_t GetContainerID(VMHandle handle)
        {
            return HandleIsInventoryID(handle) ? static_cast<std::uint32_t>(handle) : 0;
        }

        inline std::uint16_t GetActiveEffectID(VMHandle handle)
        {
            return static_cast<std::uint16_t>(handle >> kHandleIDShift);
        }

        inline std::uint32_t GetEffectTargetID(VMHandle handle)
        {
            return static_cast<std::uint32_t>(handle);
        }
    }
}
