// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x9ac440 JournalMenu::AdvanceMovie
// CI hash: 0x9ac440 ?AdvanceMovie@JournalMenu@@QEAAXXZ
// Adapted bodies: none
#include "JournalMenu_9ac440.h"

// Owner: the CrashLogger name is JournalMenu::AdvanceMovie, so the method stays in JournalMenu.
// The first call runs BarterMenu::AdvanceMovie on the same object, which may point to another owner;
// that is unresolved. The CrashLogger prototype lists a float and an unsigned int, but the listing
// reads no such arguments, so this takes none.
// Runs the barter step on this object, then, when the global UI state's flag byte is set,
// queues an advance for the member at offset 0x10.
void JournalMenu::AdvanceMovie()
{
    reinterpret_cast<BarterMenu*>(this)->AdvanceMovie();
    if (g_uiGlobal->flag61 == 0) {
        return;
    }
    return QueueMovieAdvance(g_uiGlobal, &unk10, true);
}
