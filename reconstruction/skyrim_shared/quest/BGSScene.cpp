// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x3aa560 BGSScene::~BGSScene

// 0x3a9420 BGSScene::Function3a9420
// 0x3a93c0 BGSScene::Function3a93c0
// 0x3a7630 BGSScene::Function3a7630
// 0x3a92b0 BGSScene::Function3a92b0
// 0x3a7d20 BGSScene::Function3a7d20
// 0x3a9170 BGSScene::Revert
#include "BGSScene.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BGSScene::BGSScene()
{
}

void BGSScene::Function3a92b0()
{
    SceneActionVisitor visitor;
    visitor.unk08 = unkBC;
    visitor.scene = this;
    visitor.flag = true;
    if (actions.size != 0) {
        BGSSceneAction** end = actions.data + actions.size;
        for (BGSSceneAction** it = actions.data; it != end; ++it) {
            if (visitor.VisitAction(*it) != 1) {
                break;
            }
        }
    }
    if (visitor.flag) {
        unkB1 = 1;
    }
}

void BGSScene::Function3a9420()
{
    if (actions.size == 0) {
        return;
    }

    // The cursor keeps the end bound in a method argument, so the loop stays a plain
    // pointer walk instead of being rewritten as a counted loop (cookbook rule 20).
    struct Cursor
    {
        BGSSceneAction** p;

        bool done(BGSSceneAction** a_end) const { return p == a_end; }
    };

    Cursor it{actions.data};
    BGSSceneAction** end = actions.data + actions.size;
    while (!it.done(end)) {
        BGSSceneAction* action = it.p[0];
        if (action) {
            if (action->unk14 && !action->unk14b && action->GetType()) {
                action->Activate(this);
            }
        }
        ++it.p;
    }
}

void BGSScene::Function3a93c0(bool a_flag)
{
    SceneActorVisitor visitor;
    visitor.flag = a_flag;
    visitor.scene = this;
    if (actors.size != 0) {
        std::uint32_t* end = actors.data + actors.size;
        for (std::uint32_t* it = actors.data; it != end; ++it) {
            if (visitor.Visit(*it) != 1) {
                break;
            }
        }
    }
}

bool BGSScene::Function3a7630(std::uint32_t a_arg, std::uint32_t a_bit)
{
    std::uint32_t value = Function3a9f60();
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < actors.size && index == 0xFFFFFFFF; ++i) {
        if (actors.data[i] == value) {
            index = i;
        }
    }
    if (index >= actorFlags.size) {
        return false;
    }
    if ((actorFlags.data[index] & (1u << a_bit)) == 0) {
        return false;
    }
    return true;
}

void BGSScene::Function3a7d20(HandledObject* a_object)
{
    BSPointerHandle aliasHandle;
    std::uint32_t resolvedHandle;

    BSPointerHandle resolvedHandle;
    if (actions.size == 0) {
        return;
    }
    struct Cursor
    {
        BGSSceneAction** p;

        bool done(BGSSceneAction** a_end) const { return p == a_end; }
    };

    Cursor it{actions.data};
    BGSSceneAction** end = actions.data + actions.size;
    while (!it.done(end)) {
        BGSSceneAction* action = it.p[0];
        if (action) {
            if (action->unk14 & 1) {
                parentQuest->CreateRefHandleByAliasID(aliasHandle, action->actorID);
                BSPointerHandle* resolved =
                    BSPointerHandleManagerInterface::Function2f60c0(a_object, reinterpret_cast<BSPointerHandle*>(&resolvedHandle));

                BSPointerHandle aliasHandle;
                parentQuest->Function3d8590(&aliasHandle.value, action->actorID);
                BSPointerHandle* resolved =
                    BSPointerHandleManagerInterface::Function2f60c0(a_object, &resolvedHandle);
                if (aliasHandle.value == resolved->value) {
                    if (action->GetType() == 1) {
                        Function3ac6e0(action, this, a_object);
                        break;
                    }
                }
            }
        }
        ++it.p;
    }
}

// g_sceneFloat (0x1431E0310): GUESS(low); a global float the scene code resets and recomputes.
extern float g_sceneFloat;

// Function3ae110: GUESS(low); called for every element of the scene's second pointer array.
void Function3ae110(void* a_element, BGSLoadFormBuffer* a_buf);  // 0x3ae110

void BGSScene::Revert(BGSLoadFormBuffer* a_buf)
{
    TESForm::Revert(a_buf);
    unkB0 = 0;
    unkB1 = 0;
    unkBC = 0xFFFFFFFF;
    unkB2 = 0;
    for (std::uint32_t i = 0; i < actions.size; ++i) {
        actions.data[i]->unk0B(a_buf);
    }
    for (std::uint32_t i = 0; i < unk20.size; ++i) {
        Function3ae110(unk20.data[i], a_buf);
    }
    unkB3 = 0;
    unkB4 = 0;
    if (unkB5 != 0) {
        g_sceneFloat = 0.0f;
    }
    unkB6 = 0;
    unkB7 = 0;
    unkB8 = 0;
}
