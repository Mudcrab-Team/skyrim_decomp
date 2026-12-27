// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSResource, BSResource::Location, BSResource::Location::~Location: CRASHLOGGER_PDB(59818@2026.10.24)
// Unmount, DoMount, DoUnmount, mounted: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSResource
{
public:
    class Location
    {
    public:
        Location();
        // Unmounts the location when it is still mounted.
        virtual ~Location()  // compared: 0x20b1b0, and its deleting form 0x20b300
        {
            Unmount();
        }
        virtual std::uint32_t DoMount();
        virtual void          DoUnmount();

        // Unmounts the location when it is mounted.
        void Unmount()
        {
            if (mounted) {
                DoUnmount();
            }
        }

        bool mounted;  // 08
    };
    static_assert(offsetof(Location, mounted) == 0x08, "mounted offset");
    static_assert(sizeof(Location) == 0x10, "Location size");
};
