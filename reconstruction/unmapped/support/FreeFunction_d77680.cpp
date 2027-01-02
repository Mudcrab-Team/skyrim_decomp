// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd77680 Functiond77680
// Adapted bodies: none.
#include "FreeFunction_d77680.h"

// Starts a timer for a function, or for a method of an object or a movie clip; the arguments after the interval go to the
// function. The script gets the number of the timer back.
void Functiond77680(const FunctionCall_d77680& a_call, bool a_once)
{
    a_call.result->SetUndefined();
    if (a_call.argumentCount < 2) {
        return;
    }

    Heap_d77680* const heap = a_call.env->globalContext->heap;
    std::int32_t       nextArgument = 1;
    Timer_d77680*      timer;
    if (a_call.Arg(0).IsFunction()) {
        timer = new (heap) Timer_d77680(a_call.Arg(0).ToFunction(a_call.env), a_call.env);
    } else if (a_call.Arg(0).type == Value_d77680::kObject) {
        timer = new (heap) Timer_d77680(a_call.Arg(0).ToObject(a_call.env), a_call.Arg(1).ToString(a_call.env));
        nextArgument = 2;
    } else if (a_call.Arg(0).type == Value_d77680::kCharacter) {
        timer = new (heap) Timer_d77680(a_call.Arg(0).ToCharacter(a_call.env), a_call.Arg(1).ToString(a_call.env));
        nextArgument = 2;
    } else {
        return;
    }

    if (a_call.argumentCount <= nextArgument) {
        if (timer) {
            timer->DeletingDestructor(1);
        }
        return;
    }

    if (a_call.env->target) {
        timer->target = a_call.env->target->GetTopParent(false)->GetHandle();
    }
    const Value_d77680& interval = a_call.Arg(nextArgument);
    timer->interval = static_cast<std::int32_t>(interval.ToNumber(a_call.env));
    timer->once = a_once;
    for (std::int32_t index = nextArgument + 1; index < a_call.argumentCount; ++index) {
        timer->arguments.PushBack(a_call.Arg(index));
    }

    MovieRoot_d77680* const root = a_call.env->GetMovieRoot();
    a_call.result->SetInteger(root->AddTimer(timer));
    timer->nextTime = root->time + timer->interval;
}
