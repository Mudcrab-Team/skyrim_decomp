// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x596cf0 Function596cf0
// Adapted bodies: none
#include "FreeFunction_596cf0.h"

namespace
{
    // Handles message type 254 by parsing the content key and notifying or reporting errors.
    inline bool Handle254(std::shared_ptr<Message596cf0> a_msg)
    {
        ContentKey596cf0 key;
        std::uint64_t    flags;
        switch (Parse59a2f0(a_msg, key, flags)) {
        case 0:
            {
                const std::int64_t idx = Find597320(key, 254, 257);
                if (idx != -1) {
                    Notify5988a0(key, idx);
                } else if (g_menu3210fb0) {
                    OnMissing5985d0();
                    g_menu3210fb0->SetState(2);
                }
            }
            break;
        case -1:
            return false;
        case -2:
        case -3:
            if (g_other3210eb8) {
                OnError598f10();
            } else {
                OnFallback598cd0(-11);
            }
            OnComplete598760(25, -1);
            break;
        default:
            break;
        }
        return true;
    }

    // Handles message type 255 by parsing the content key and notifying or reporting errors.
    inline bool Handle255(std::shared_ptr<Message596cf0> a_msg)
    {
        ContentKey596cf0 key;
        std::uint64_t    flags;
        switch (Parse59a2f0(a_msg, key, flags)) {
        case 0:
            {
                const std::int64_t idx = Find597320(key, 255, 258);
                if (idx != -1) {
                    Notify598020(key, idx);
                } else if (g_menu3210fb0) {
                    OnMissing597d50();
                    g_menu3210fb0->SetState(2);
                }
            }
            break;
        case -1:
            return false;
        case -2:
        case -3:
            if (g_other3210eb8) {
                OnError598e00();
            } else {
                OnFallback598330();
            }
            OnComplete597ee0(25, -1);
            break;
        default:
            break;
        }
        return true;
    }

    // Handles message type 257 by forwarding the message and signalling the error callback.
    inline bool Handle257(std::shared_ptr<Message596cf0> a_msg)
    {
        Process599040(a_msg);
        OnError598f10();
        return true;
    }

    // Handles message type 258 by forwarding the message and signalling the error callback.
    inline bool Handle258(std::shared_ptr<Message596cf0> a_msg)
    {
        Process599040(a_msg);
        OnError598e00();
        return true;
    }
}

// Dispatches content-service messages in the range 251..258 to their handlers.
bool Function596cf0(std::shared_ptr<Message596cf0> a_msg)
{
    bool handled = true;
    switch (a_msg->type) {
    case 251:
        handled = Handle251_59ab70(a_msg);
        break;
    case 252:
        handled = Handle252_59a760(a_msg);
        break;
    case 253:
        handled = Handle253_59a920(a_msg);
        break;
    case 254:
        handled = Handle254(a_msg);
        break;
    case 255:
        handled = Handle255(a_msg);
        break;
    case 256:
        handled = Handle256_599280(a_msg);
        break;
    case 257:
        handled = Handle257(a_msg);
        break;
    case 258:
        handled = Handle258(a_msg);
        break;
    default:
        break;
    }
    return handled;
}
