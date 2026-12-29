// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, sibling sources and symbol-file names)
// Code origin: adapted from the cited sibling and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4.cpp:362
// BGSDistantTreeBlock::Attach, group, type, shader, shape, context, cellX, cellY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kTreeContext: GUESS(low); as in the merged unmapped/support/FreeFunction_50a660.h
// kInstancesPerGroup, i: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x50b2b0 BGSDistantTreeBlock::Attach
// Adapted bodies: BGSDistantTreeBlock::Attach, BGSDistantTreeBlock::GetTreeType (the Sibling source line above)
#include "BGSDistantTreeBlock_50b2b0.h"

namespace
{
    // The allocation context for distant trees.
    constexpr std::uint32_t kTreeContext = 87;
    // guess: how many copies of a tree's mesh one draw may hold; the mesh takes this number when it is made.
    constexpr std::uint32_t kInstancesPerGroup = 225;
}

// Makes one mesh for each kind of tree in the block and hangs it into the scene, once the block has loaded.
void BGSDistantTreeBlock::Attach()
{
    AutoMemContext context(kTreeContext);
    if (doneLoading && !attached) {
        for (std::uint32_t i = 0; i < treeGroups.size(); ++i) {
            TreeGroup&      group = *treeGroups[i];
            const TreeType* type = GetTreeType(group.treeType);
            group.geometry = new BSMultiStreamInstanceTriShape(type->shape, kInstancesPerGroup);

            const std::int32_t cellX = node->baseCellX;
            const std::int32_t cellY = node->baseCellY;
            group.geometry->local.translate = NiPoint3(cellX * g_cellLength18215d4, cellY * g_cellLength18215d4, 0.0f);

            BSShaderProperty* shader = new BSDistantTreeShaderProperty();
            shader->SetFlags(ShaderFlagBit::kTwoSided, true);
            SetupInstanceVB(group);

            BSMultiStreamInstanceTriShape* shape = group.geometry;
            // BUG: original uses the shader property first and looks only then whether there is one. The Fallout 4 function does the same.
            if (shader) {
                shader->SetupGeometry(shape);
            }
            shape->shaderProperty = shader;
            group.geometry->AttachProperty(g_treeLODAlphaProperty);
            g_treeLODNode->AttachChild(group.geometry, true);
            node->manager->unkCC = true;
        }
        attached = true;
    }
}
