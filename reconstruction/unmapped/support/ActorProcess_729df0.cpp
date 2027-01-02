// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x729df0 FreeFunction729df0_ns::ActorProcess::Function729df0
// Adapted bodies: none
#include "ActorProcess_729df0.h"

// Filters candidate acquire targets against package buy/steal/kill flags and appends accepted copies.
void FreeFunction729df0_ns::ActorProcess::Function729df0(AcquireListData* a_data)
{
    TESPackage* const pkg = GetPackageThatIsRunning();
    bool allowBuy;
    bool allowSteal;
    bool allowKill;
    if (pkg) {
        allowBuy = pkg->flags.allowBuy != 0;
        allowSteal = pkg->flags.allowSteal != 0;
        allowKill = pkg->flags.allowKill != 0;
    } else {
        allowBuy = false;
        allowSteal = false;
        allowKill = false;
    }

    for (std::uint32_t i = 0; i < a_data->entries.size; ++i) {
        AcquireEntry& entry = a_data->entries[i];
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> refPtr(entry.refHandle);
        TESForm* const item = entry.item;
        TESObjectREFR* const ref = refPtr.get();
        if (ref) {
            bool canAcquire = true;
            if (!ref->GetOwner() && !ref->AsActor()) {
                entry.distance = static_cast<std::int32_t>(a_data->actor->Function2f4120(ref, false, false));
            } else {
                const std::int32_t itemValue = item->GetGoldValue();
                bool bought = false;
                if (!ref->IsDead(false) && a_data->actor->GetGoldAmount() >= itemValue) {
                    Actor* ownerActor = ref->AsActor();
                    if (!ownerActor) {
                        if (TESNPC* const ownerNpc = dynamic_cast<TESNPC*>(ref->GetOwner())) {
                            ownerActor = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>(
                                g_processLists->GetActorRefInHigh(ownerNpc, false))
                                             .get();
                        }
                    }
                    if (ownerActor && allowBuy && ownerActor->Function67eba0(item, false, false, false, false) &&
                        a_data->actor->GetGoldAmount() >= entry.item->GetGoldValue()) {
                        if (!a_data->actor->IsInCombat()) {
                            entry.acquireType = 3;
                            entry.distance = static_cast<std::int32_t>(a_data->actor->Function2f4120(ref, false, false));
                            bought = true;
                        } else {
                            canAcquire = false;
                        }
                    }
                }
                if (!bought) {
                    if (ref->AsActor() && ref->IsDead(false)) {
                        canAcquire = true;
                    }
                    if (allowSteal || allowKill) {
                        if (!ref->AsActor()) {
                            if (entry.acquireType == 2) {
                                std::uint32_t outCount = 0;
                                entry.acquireType = 5;
                                if (!a_data->actor->Function68be80(g_lockpickForm, 0, 1, 0, &outCount) && ref->GetLock()) {
                                    canAcquire = false;
                                }
                            } else {
                                entry.acquireType = 4;
                            }
                        } else if (allowSteal) {
                            if (!a_data->actor->IsInCombat()) {
                                entry.acquireType = 5;
                            } else {
                                canAcquire = false;
                            }
                        } else if (allowKill) {
                            if (!a_data->actor->IsInCombat()) {
                                entry.acquireType = 6;
                            } else {
                                canAcquire = false;
                            }
                        }
                        entry.allowSteal = allowSteal;
                        entry.allowKill = allowKill;
                    } else {
                        canAcquire = false;
                    }
                }
            }

            if (canAcquire) {
                ref->SetTargeted(true);
                AcquireEntry* const copy = new AcquireEntry(entry);
                if (copy) {
                    AcquireNode* node = &acquireList;
                    while (node->next) {
                        node = node->next;
                    }
                    if (node->item) {
                        node->next = new AcquireNode(copy, nullptr);
                    } else {
                        node->item = copy;
                    }
                }
            }
        }
    }

    Function6eb8f0();
    Function6eb970();
}
