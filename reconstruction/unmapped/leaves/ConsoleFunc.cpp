// Source exposure: mixed (community name; the pinned image listing).
// Code origin: original; the listing of the pinned image and the community name only
// SPDX-License-Identifier: CC0-1.0
// 0x37bff0 ConsoleFunc::FunctionToggleVolumetricLighting: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Adapted bodies: none
#include "ConsoleFunc.h"

// g_toggleState, g_console, ConsoleMessage: GUESS(low); the listing fixes only their addresses.
// The three messages and the format string have the length and checksum of the data the target refers to;
// no community source was found for their text. The community name above is the published ConsoleFunc::handler:: name
// without its handler:: part (Address Library id 23112; the published list gives the same name to ids 23111 and 23112).
// The messages speak of a shadow-casting flag, so that name may not describe this function.
extern int g_toggleState;
extern void* g_console;
void ConsoleMessage(void* a_console, const char* a_format, const char* a_text);

inline int wrapState(int a_value)
{
    return a_value % 3;
}

bool ConsoleFunc::FunctionToggleVolumetricLighting()
{
    int state = wrapState(g_toggleState + 1);
    g_toggleState = state;
    const char* text = state == 1 ? "enabled (reference)" :
                       state == 0 ? "ignored for shadow and godrays (step 1)" : "ignored for godrays only (step 2)";
    ConsoleMessage(g_console, "Shadow casting flag is now %s.", text);
    return true;
}
