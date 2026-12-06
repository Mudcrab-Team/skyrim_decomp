// Source exposure: mixed; binary-analysis and permitted declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted destructor from fo4-private@1b765c70; inferred layout. Stamped as a twin of matched 0x28eda0 (skyrim_shared/forms/TESSoulGem_28eda0): source copied, names replaced by placeholders.
// Adapted bodies: Owner270d70::~Owner270d70 (fo4-private@1b765c70 src/Shared/TESForms/Objects/TESSoulGem.cpp:43, author-permission)
// Owner270d70::~Owner270d70: SIBLING(fo4-private@1b765c70, author-permission)
// Misc28eda0, ClearData: GUESS(low) STANDIN; the base stand-in and the member come from the exemplar 0x28eda0
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Objects/TESSoulGem.cpp:43
// 0x270d70 Owner270d70::~Owner270d70
// CI hash: 0x270d70 ??1Owner270d70@@UEAA@XZ
#include "Owner270d70.h"

// Guess: Clear the owner's data before destruction of the base parts, as the exemplar 0x28eda0 (a soul gem) does; the owner here is not established.
Owner270d70::~Owner270d70()
{
    ClearData();
}
