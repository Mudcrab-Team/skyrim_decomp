// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1b20 SkyrimVM::SavePapyrusVM
// Adapted bodies: none
#include "SkyrimVM_9e1b20.h"

// Save frozen VM state, or mark the save invalid if scripts are still running.
void SkyrimVM::SavePapyrusVM(SaveStorage* storage)
{
    if (IsFrozen()) {
        if (saveLoadInterface) {
            const bool deferCleanup = g_saveSettings->deferCleanup;
            if (!WritePapyrusData(storage, deferCleanup)) {
                logger.PostMessage("Errors occurred while saving the Papyrus save game data", 2);
            }
            if (!deferCleanup) {
                return saveLoadInterface->CleanupSave();
            }
        }
    } else {
        logger.PostMessage("Someone tried to save without freezing the Papyrus VM first. Script save will be flagged as invalid!", 2);
        if (saveLoadInterface) {
            saveLoadInterface->MarkSaveInvalid(storage);
            storage->WriteInvalidMarker(0xFFFF);
        }
    }
}
