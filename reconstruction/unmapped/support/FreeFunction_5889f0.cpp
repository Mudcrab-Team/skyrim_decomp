// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_5889f0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; prefix parsing follows the idiom in unmapped/support/FreeFunction_588d90.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5889f0 Function5889f0
// Adapted bodies: none
#include "FreeFunction_5889f0.h"

#include <cstdlib>
#include <cstring>

// Resolves a content image by "<id>.<tag>" where tag is 'P' (preview), 'B' (banner), or a screenshot index.
std::shared_ptr<Image_5889f0> Function5889f0(const char* a_text)
{
    std::shared_ptr<Image_5889f0> result;
    if (a_text) {
        const char* dot = std::strchr(a_text, '.');
        if (dot) {
            const auto length = dot - a_text;
            std::string stem(a_text);
            stem.resize(length);
            Info_597c20 key(stem.c_str());
            Content_5889f0* content = Lookup_5869a0(key);
            if (content) {
                const unsigned char tag = static_cast<unsigned char>(dot[1]);
                if (isalpha(tag)) {
                    switch (tag) {
                    case 'P':
                        result = content->GetPreview();
                        if ((!result || !result->IsValid()) && content->screenshots.QSize() != 0) {
                            result = content->GetScreenshot(0);
                        }
                        break;
                    case 'B':
                        result = content->GetBanner();
                        break;
                    default:
                        break;
                    }
                } else {
                    result = content->GetScreenshot(std::atoi(dot + 1));
                }
            }
        }
    }
    return result;
}
