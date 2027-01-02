// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1286db0 Derived1286db0::Derived1286db0
// Adapted bodies: none.
#include "Derived1286db0.h"

#include <algorithm>
#include <string.h>

// Constructs a Derived1286db0 from plugin info, sets its title, and populates its dependency list by matching
// requirement names case-insensitively against a_plugins.
Derived1286db0::Derived1286db0(const char* a_title, const PluginInfo1286db0& a_info, const PluginSpan1286db0& a_plugins) :
    Base1286db0(a_info),
    title(a_title),
    deps()
{
    const std::size_t      reqCount = a_info.reqCount;
    const SmallStr1286db0* reqBegin = a_info.GetRequirements();
    deps.reserve(reqCount);

    const SmallStr1286db0* const reqEnd = reqBegin + reqCount;
    for (const SmallStr1286db0* req = reqBegin; req != reqEnd; ++req) {
        const auto it = std::find_if(a_plugins.begin(), a_plugins.end(), [req](const PluginEntry1286db0& a_entry) {
            return _stricmp(req->c_str(), a_entry.name.c_str()) == 0;
        });
        if (it != a_plugins.end()) {
            deps.push_back(Base1286db0(*it));
        }
    }
}
