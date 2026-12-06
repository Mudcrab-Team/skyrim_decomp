// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name and size from the CrashLogger PDB.
// 0x160fe60 BSFile::size_140C35A50
// CI hash: 0x160fe60 ?size_140C35A50@BSFile@@QEAAXXZ
// Adapted bodies: none
#include "BSFile_160fe60.h"

// Sets flag58. When flagB8 is clear, first calls HelperWithCode with the constant 0x1C.
// The owner is kept as BSFile because the listing gives no evidence of another class.
void BSFile::size_140C35A50()
{
    if (flagB8) {
        flag58 = true;
        return;
    }
    HelperWithCode(0x1C);
    flag58 = true;
}
