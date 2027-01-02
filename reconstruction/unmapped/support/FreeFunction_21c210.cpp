// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling decompilation code and 2013 map names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSScrapArray, BSScrapArrayAllocator, BSTArrayBase and BSTArrayAllocatorFunctor are included from bscore/BSScrapArray.h (MIT / CC0-1.0 / author-permission); NiRefObject and NiPointer are included from gamebryo/nimain/NiPointer.h (MIT / CC0-1.0); NiTransform is included from gamebryo/nimain/NiPoint3_331c458.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x21c210 Function21c210
// Adapted bodies: BSScrapArray and DetachedArray21c210::AddObject follow bscore/BSScrapArray.h (MIT / CC0-1.0 / author-permission); NiPointer follows gamebryo/nimain/NiPointer.h (MIT / CC0-1.0); IsKindOf21c210 follows IsKindOf in gamebryo/nimain/NiNode_21f3b0.h (CC0-1.0).
#include "FreeFunction_21c210.h"

#include <string.h>

// Rebinds skinned geometry bones onto a target skeleton root, attaches the geometry to a root node, and recursively
// processes or detaches child nodes.
void Function21c210(NiNode21c210* a_targetRoot, NiAVObject21c210* a_node, NiNode21c210* a_rootNode, bool a_flag)
{
    if (!a_node) {
        return;
    }

    NiNode21c210* const node = a_node->AsNode();
    if (a_node->AsGeometry()) {
        NiSkinInstance21c210* const skin = static_cast<BSGeometry21c210*>(a_node)->skinInstance;
        if (skin) {
            const std::uint32_t boneCount = skin->skinData->boneCount;
            NiAVObject21c210** const bones = skin->bones;
            for (std::uint32_t i = 0; i < boneCount; ++i) {
                NiAVObject21c210* const bone = bones[i];
                if (!bone) {
                    continue;
                }

                FindResult21c210 result;
                if (a_targetRoot->FindObject(&bone->name, &result)) {
                    if (result.index < 0) {
                        NiAVObject21c210* const found = result.object;
                        skin->bones[i] = found;
                        skin->worldTransforms[i] = found ? &found->world : nullptr;
                    } else {
                        const NiTransform* transform = &g_identityTransform21c210;
                        if (result.object) {
                            const BoneEntry21c210& entry =
                                static_cast<const BoneTree21c210*>(result.object)->entries[result.index];
                            const NiTransform& ref = entry.node ? entry.node->world : entry.transform;
                            transform = &ref;
                        }
                        skin->bones[i] = nullptr;
                        skin->worldTransforms[i] = transform;
                    }
                } else {
                    skin->bones[i] = a_targetRoot;
                    skin->worldTransforms[i] = a_targetRoot ? &a_targetRoot->world : nullptr;
                    if (a_flag) {
                        // Target evaluates _strnicmp on the missing bone name without branching on the result.
                        const char* const boneName = bones[i]->name.data;
                        _strnicmp(a_node->name.data, boneName, std::strlen(boneName));
                    }
                }
            }

            if (a_rootNode) {
                skin->rootParent = a_rootNode;
                a_rootNode->AttachChild(a_node, true);
            }
        }
    }

    bool reported = false;
    if (node) {
        node->CompactChildArray();
        DetachedArray21c210 detached(node->childrenFreeIdx);
        for (std::uint32_t i = 0; i < node->childrenFreeIdx; ++i) {
            NiAVObject21c210* const child = node->children[i];
            if (!child) {
                continue;
            }

            NiNode21c210* const childNode = child->AsNode();
            if (!IsKindOf21c210(node, &g_rtti33d3c88) || !childNode) {
                if (!child->AsGeometry()) {
                    if (!reported && childNode && static_cast<NiNode21c210*>(child)->childrenSize != 0) {
                        const char* const parentName = node->parent->name.data;
                        const char* const nodeName = node->name.data;
                        const char* const rootName = a_targetRoot->name.data;
                        ReportProblem21fe70(g_detachFormat21c210, parentName, nodeName, rootName);
                        reported = true;
                    }
                    detached.AddObject(child);
                    node->DetachChild2(child);
                    continue;
                }
                Function21c210(a_targetRoot, child, a_rootNode, a_flag);
            } else {
                Function21c210(a_targetRoot, child, a_rootNode, true);
            }
        }
        node->CompactChildArray();
    }
}
