// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x3aa560 BGSScene::~BGSScene

// 0x3a9420 BGSScene::Function3a9420
// 0x3a93c0 BGSScene::Function3a93c0
// 0x3a7630 BGSScene::Function3a7630
#include "BGSScene.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BGSScene::BGSScene()
{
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
