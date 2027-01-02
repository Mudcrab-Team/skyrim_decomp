// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8f2f0 GFxEditTextCharacter::HandleLinkEvent
// Adapted bodies: none
#include "GFxEditTextCharacter_d8f2f0.h"

// Counts the mice that press a link or are over it. When the first one comes or the last one goes, the link gets back its
// saved look, and on top of that the style for what the mice still do with it, if the sheet has one.
void GFxEditTextCharacter::HandleLinkEvent(LinkEvent a_event, std::uint32_t a_mouse, const TextRange& a_range)
{
    if (!links || !links->styleSheet) {
        return;
    }

    const MouseStateAccess mouse(*this, a_mouse);
    const char*            styleName = nullptr;
    LinkZone*              zone = nullptr;
    switch (a_event) {
    case kEnter: {
        MouseState& state = links->mice[a_mouse];
        if (state.zone > 0) {
            if (links->mice[a_mouse].holds[MouseState::kHover]) {
                return;
            }
            mouse->holds[MouseState::kHover] = true;
            zone = &links->zones[mouse->zone - 1];
            if (zone->hovered > 0) {
                ++zone->hovered;
                return;
            }
        } else {
            for (std::uint32_t i = 0; i < static_cast<std::uint32_t>(links->zones.size); ++i) {
                LinkZone* const candidate = &links->zones[i];
                if (candidate->range.Overlaps(a_range)) {
                    state.zone = i + 1;
                    mouse->holds[MouseState::kHover] = true;
                    zone = candidate;
                    break;
                }
            }
        }
        if (!zone || zone->pressed != 0 || zone->hovered++ != 0) {
            return;
        }
        styleName = g_hoverLinkName1a30600;
        break;
    }
    case kLeave:
        if (mouse->zone > 0 && mouse->holds[MouseState::kHover]) {
            mouse->holds[MouseState::kHover] = false;
            zone = &links->zones[mouse->zone - 1];
            if (!mouse->holds[MouseState::kPressed]) {
                mouse->zone = 0;
            }
            if (zone->hovered > 0) {
                if (--zone->hovered != 0) {
                    return;
                }
                if (zone->pressed > 0) {
                    styleName = g_activeLinkName1a305f0;
                }
            }
        } else {
            return;
        }
        break;
    case kPress: {
        MouseState& state = links->mice[a_mouse];
        if (state.zone > 0) {
            if (links->mice[a_mouse].holds[MouseState::kPressed]) {
                return;
            }
            mouse->holds[MouseState::kPressed] = true;
            zone = &links->zones[mouse->zone - 1];
            if (zone->pressed > 0) {
                ++zone->pressed;
                return;
            }
        } else {
            for (std::uint32_t i = 0; i < static_cast<std::uint32_t>(links->zones.size); ++i) {
                LinkZone* const candidate = &links->zones[i];
                if (candidate->range.Overlaps(a_range)) {
                    state.zone = i + 1;
                    mouse->holds[MouseState::kPressed] = true;
                    zone = candidate;
                    break;
                }
            }
        }
        if (!zone || zone->pressed++ != 0) {
            return;
        }
        styleName = g_activeLinkName1a305f0;
        break;
    }
    case kRelease: {
        if (mouse->zone > 0 && mouse->holds[MouseState::kPressed]) {
            mouse->holds[MouseState::kPressed] = false;
            const std::size_t index = mouse->zone - 1;
            if (!mouse->holds[MouseState::kHover]) {
                mouse->zone = 0;
            }
            zone = &links->zones[index];
            if (zone->pressed > 0) {
                if (--zone->pressed != 0) {
                    return;
                }
                if (zone->hovered > 0) {
                    styleName = g_hoverLinkName1a30600;
                }
            }
        } else {
            return;
        }
        break;
    }
    default:
        return;
    }

    if (zone->savedText) {
        const std::size_t start = zone->range.start;
        document->ClearFormat(start, start + zone->range.length);
        document->styledText->Insert(*zone->savedText, start);
    }
    if (styleName) {
        const TextStyle* const style = links->styleSheet->styles.GetStyle(0, styleName);
        if (style) {
            const TextStyle* const linkStyle = links->styleSheet->styles.GetStyle(0, g_linkName1a2b3c8);
            const TextStyle* const plainLinkStyle = links->styleSheet->styles.GetStyle(0, g_linkName1a305e8);

            TextFormat format(g_globalHeap3275ae0->GetAllocHeap(this));
            if (linkStyle) {
                format = format.Merge(linkStyle->format);
            }
            if (plainLinkStyle) {
                format = format.Merge(plainLinkStyle->format);
            }
            format = format.Merge(style->format);
            document->SetTextFormat(format, zone->range.start, zone->range.GetEnd());
        }
    }
}
