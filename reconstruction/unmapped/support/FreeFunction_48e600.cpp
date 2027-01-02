// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x48e600 Function48e600
// Adapted bodies: none
#include "FreeFunction_48e600.h"

namespace {
constexpr float kPi = 3.1415927f;
constexpr float kTwoPi = 6.2831855f;
constexpr float kRadToDeg = 57.295776f;
constexpr float kSeqIdleTimer = -1.0f;
constexpr float kRandIdleTimer = 0.8f;
}

// Checks facing toward the idle marker and starts or clears the actor's special idle animation.
void Function48e600(ExecState_48e600* a_state, PackageContext_48e600* a_context)
{
    RefHandlePtr_48e600 markerRef(a_state->markerHandle);
    Actor_48e600* const actor = a_context->holder->actor;
    Process_48e600* const process = actor->process;
    RefObject_48e600* const marker = markerRef.ptr;
    if (marker) {
        if (process->GetProcessLevel() == 2 && actor->CheckFacing()) {
            HeadNode_48e600* const head = process->GetHeadNode();
            if (head) {
                Point3_48e600 deltaVec = marker->position - head->translate;

                float pitch = 0.0f;
                float roll = 0.0f;
                float yaw = 0.0f;
                head->rotate.ToEulerAnglesZXY(yaw, pitch, roll);

                float diff = Point3Angle_48e600(deltaVec) - yaw;
                if (diff != 0.0f) {
                    if (diff < 0.0f) {
                        if (diff <= -kPi) {
                            diff += kTwoPi;
                        }
                    } else if (diff > kPi) {
                        diff = kTwoPi - diff;
                    }
                }

                if (std::fabs(diff * kRadToDeg) > g_angleLimit_48e600 * kRadToDeg) {
                    return;
                }
            }
        }

        if ((!a_state->currentIdle || process->HasIdleFinished()) && !actor->IsParalyzed()) {
            MarkerBase_48e600* const markerBase = marker->baseObject;
            bool canPlay = true;
            if (a_state->currentIdle) {
                a_context->MarkDone();
                if (markerBase && (markerBase->idleCollection.idleFlags & 4u) != 0u) {
                    canPlay = false;
                }
            }

            if (process->GetCurrentSpecialIdle()) {
                process->ClearSpecialIdle(actor, 0u);
            } else if (canPlay) {
                if (markerBase->idleCollection.idleCount > 0u) {
                    ScrapArray_48e600<IdleForm_48e600*> idles(10u);
                    const std::uint32_t idleCount = markerBase->idleCollection.GetIdlesForActor(actor, marker, &idles);
                    if (idleCount != 0u) {
                        switch (markerBase->idleCollection.GetPickType()) {
                        case 1:
                            if (a_state->idleIndex == -1 || a_state->idleIndex + 1 >= static_cast<std::int32_t>(idleCount)) {
                                a_state->idleIndex = 0;
                            } else {
                                ++a_state->idleIndex;
                            }
                            a_state->currentIdle = idles[static_cast<std::uint32_t>(a_state->idleIndex)];
                            process->SetIdleTimer(kSeqIdleTimer);
                            break;
                        case 0:
                        {
                            const std::uint32_t idx = static_cast<std::uint32_t>(rand()) % idleCount;
                            a_state->currentIdle = idles[idx];
                            a_state->idleIndex = static_cast<std::int32_t>(idx);
                            if (a_state->currentIdle) {
                                process->SetIdleTimer(kRandIdleTimer);
                            }
                            break;
                        }
                        }

                        if (a_state->currentIdle) {
                            if (!actor->process->SetupSpecialIdle(actor, 0x40u, a_state->currentIdle, false, false, nullptr)) {
                                a_state->currentIdle = nullptr;
                            }
                        }
                    }
                } else {
                    if (!actor->process->SetupSpecialIdle(actor, 0x40u, nullptr, false, false, nullptr)) {
                        a_state->currentIdle = nullptr;
                    }
                }
            }
        }
    }
}
