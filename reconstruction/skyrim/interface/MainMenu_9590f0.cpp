// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9590f0 MainMenu::Function9590f0
// CI hash: 0x9590f0 ?Function9590f0@MainMenu@@SAXXZ
// Adapted bodies: none
#include "MainMenu_9590f0.h"

// Sets a global state flag, queries UISaveLoadManager, and either pauses resource caching and runs post-reload init or notifies a subobject and tail-calls UISaveLoadManager.
void MainMenu::Function9590f0() {
    g_state3258220->flag6D = true;
    if (g_uiSaveLoadManager->Function990270()) {
        AppResourceCaching::Pause();
        Main::PostReloadInit();
        g_flag3230521 = true;
    } else {
        g_state21a05c8->subA8.Function116ec00(0, 13);
        g_uiSaveLoadManager->Function98f410();
    }
}
