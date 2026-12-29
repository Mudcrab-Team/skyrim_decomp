// Source exposure: mixed (code and names from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; through the included headers, run-time type information, community headers and the sources named there; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbdf110 BShkbUtils::SetResourceIDs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_4_o2.cpp:174
// Adapted bodies: BShkbUtils::SetResourceIDs, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// fileName, context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// setup, strings, project, animationFolder, numAnimations: GUESS(low); names chosen here
#include "BShkbUtils_bdf110.h"

// Gives the animation files of a character the names under which the game keeps them. a_path is the folder of the project.
void BShkbUtils::SetResourceIDs(const char* a_path, const hkbCharacter& a_character, BSTArray<BShkbHkxDB::AnimFileInfo, BSTArrayHeapAllocator>& a_files)
{
    const hkbCharacterSetup* const setup = a_character.setup._ptr;
    const hkbCharacterStringData* const strings = setup && setup->data ? setup->data->stringData : nullptr;
    const hkbProjectStringData* const project = a_character.projectData ? a_character.projectData->stringData : nullptr;
    if (strings && project) {
        FilePath animationFolder;
        FilePathUtilities::Join(a_path, GetText(project->animationPath), animationFolder);

        // The list must have one entry for each animation. A character may leave out the second list of file names.
        // NOTE: original also tests whether the number of animations is negative, which it never is.
        const std::int32_t numAnimations = strings->animationNames._size;
        if (numAnimations >= 0 &&
            (strings->animationFilenames._size == 0 || a_files.iSize == static_cast<std::uint32_t>(strings->animationFilenames._size)) &&
            a_files.iSize == static_cast<std::uint32_t>(numAnimations)) {
            for (std::uint32_t i = 0; i < a_files.iSize; ++i) {
                FilePath fileName;
                if (GetText(strings->animationNames[i])) {
                    FilePathUtilities::Join(animationFolder.GetText(), GetText(strings->animationNames[i]), fileName);
                } else if (strings->animationFilenames._size != 0) {
                    FilePathUtilities::Join(animationFolder.GetText(), GetText(strings->animationFilenames[i]), fileName);
                }
                FilePathUtilities::NormPath(fileName.GetText(), fileName, true);

                // guess: a project may name its files .hkt, but the game has them as .hkx.
                fileName.SetAt(fileName.GetLength() - 1, 'x');
                BShkbHkxDB::NameContext context(fileName.GetText());
                a_files[i].id = BSResource::ID(context.name);
            }
        }
    }
}
