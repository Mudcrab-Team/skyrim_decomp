// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names as labelled in FreeFunction_a23090.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa23090 SkyrimScript::AddRemoveConstraintFunctor::operator()
// CI hash: 0xa23090 ??RAddRemoveConstraintFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: through FreeFunction_a23090.h, TypeInfo::IsArray, TypeInfo::IsObjectArray and TypeInfo::GetUnmangledRawType follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT).
#include "FreeFunction_a23090.h"

namespace SkyrimScript
{
    // Resolves both references, looks up their 3D roots and named nodes, and adds or removes the Havok constraint.
    BSScript::Variable AddRemoveConstraintFunctor::operator()()
    {
        RefrPointer17ebe0 ref1(ref1Handle);
        RefrPointer17ebe0 ref2(ref2Handle);
        bool              succeeded = false;

        if (ref1 && ref2) {
            NiAVObject* const root1 = ref1->Get3D2();
            NiAVObject* const root2 = ref2->Get3D2();
            bhkWorld* const   world = ref1->parentCell ? ref1->parentCell->GetbhkWorld() : nullptr;

            if (root1 && root2 && world) {
                NiAVObject* const node1 = root1->GetObjectByName(nodeName1);
                NiAVObject* const node2 = root2->GetObjectByName(nodeName2);

                if (node1 && node2) {
                    CreateOrRemoveConstraint_1053d20(nullptr, root1, root2, node1, node2, &pos1, &pos2, world, remove);
                    succeeded = true;
                } else {
                    char message[260];
                    if (!node1) {
                        const char* const   name = nodeName1.value;
                        const std::uint32_t formID = ref1->GetFormID();
                        FormatMessage_118990(message, sizeof(message), kErrNoNode_199f320, ref1->GetFormEditorID(), formID, name);
                        vm->TraceStack(message, stackID, BSScript::Severity::kError);
                    }
                    if (!node2) {
                        const char* const   name = nodeName2.value;
                        const std::uint32_t formID = ref2->GetFormID();
                        FormatMessage_118990(message, sizeof(message), kErrNoNode_199f320, ref2->GetFormEditorID(), formID, name);
                        vm->TraceStack(message, stackID, BSScript::Severity::kError);
                    }
                }
            } else {
                char message[260];
                if (!root1) {
                    const std::uint32_t formID = ref1->GetFormID();
                    FormatMessage_118990(message, sizeof(message), kErrNo3D_199f358, ref1->GetFormEditorID(), formID);
                    vm->TraceStack(message, stackID, BSScript::Severity::kError);
                }
                if (!root2) {
                    const std::uint32_t formID = ref2->GetFormID();
                    FormatMessage_118990(message, sizeof(message), kErrNo3D_199f358, ref2->GetFormEditorID(), formID);
                    vm->TraceStack(message, stackID, BSScript::Severity::kError);
                }
            }
        } else {
            if (!ref1) {
                vm->TraceStack(kErrNoFirstRef_199f380, stackID, BSScript::Severity::kError);
            }
            if (!ref2) {
                vm->TraceStack(kErrNoSecondRef_199f3d0, stackID, BSScript::Severity::kError);
            }
        }

        return BSScript::PackBool(succeeded);
    }
}
