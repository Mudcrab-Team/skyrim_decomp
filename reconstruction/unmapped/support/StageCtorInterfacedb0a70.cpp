// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb0a70 StageCtorInterfacedb0a70::GetMember
// Adapted bodies: none.
#include "StageCtorInterfacedb0a70.h"

namespace
{
    // Compares a script member name against a pre-interned built-in string entry.
    inline bool NameMatchesBuiltin(const StringRefdb0a70& a_name, const StringRefdb0a70& a_builtin, bool a_caseSensitive)
    {
        if (a_caseSensitive) {
            return a_builtin.node == a_name.node;
        }
        if (a_name.node->lowercase == nullptr) {
            a_name.node->ResolveLowercase();
        }
        return a_builtin.node->lowercase == a_name.node->lowercase;
    }

}

// Resolves Stage built-in properties (width, height, scaleMode, align) from the movie root, falling back to base lookup.
bool StageCtorInterfacedb0a70::GetMember(StringContextdb0a70* a_context, const StringRefdb0a70& a_name, Valuedb0a70* a_value)
{
    if (NameMatchesBuiltin(a_name, a_context->globalContext->builtins[GlobalContextdb0a70::kBuiltin7E], a_context->version > 6)) {
        const RectFdb0a70& rect = movieRoot->visibleFrameRect;
        a_value->SetInt(static_cast<std::int32_t>(rect.Width() / kTwipsPerPixel));
        return true;
    }
    if (NameMatchesBuiltin(a_name, a_context->globalContext->builtins[GlobalContextdb0a70::kBuiltin7F], a_context->version > 6)) {
        const RectFdb0a70& rect = movieRoot->visibleFrameRect;
        a_value->SetInt(static_cast<std::int32_t>(rect.Height() / kTwipsPerPixel));
        return true;
    }
    const std::uint8_t scaleModeVersion = a_context->version;
    if (a_context->CreateString(g_scaleModeKey, 9).Compare(a_name, scaleModeVersion)) {
        const char* modeName = nullptr;
        switch (movieRoot->GetViewScaleMode()) {
            case 0:
                modeName = g_scaleMode0;
                break;
            case 2:
                modeName = g_scaleMode2;
                break;
            case 3:
                modeName = g_scaleMode3;
                break;
            default:
                modeName = g_scaleMode1;
                break;
        }
        a_value->SetString(a_context->CreateString(modeName));
        return true;
    }
    const std::uint8_t alignVersion = a_context->version;
    if (a_context->CreateString(g_alignKey, 5).Compare(a_name, alignVersion)) {
        const char* alignName = nullptr;
        switch (movieRoot->GetViewAlignment()) {
            case 1:
                alignName = g_align1;
                break;
            case 2:
                alignName = g_align2;
                break;
            case 3:
                alignName = g_align3;
                break;
            case 4:
                alignName = g_align4;
                break;
            case 5:
                alignName = g_align5;
                break;
            case 6:
                alignName = g_align6;
                break;
            case 7:
                alignName = g_align7;
                break;
            case 8:
                alignName = g_align8;
                break;
            default:
                alignName = g_emptyText;
                break;
        }
        a_value->SetString(a_context->CreateString(alignName));
        return true;
    }
    return GetMemberBase(a_context, a_name, a_value);
}
