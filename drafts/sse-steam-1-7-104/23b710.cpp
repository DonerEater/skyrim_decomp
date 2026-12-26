// Near miss: 75.94% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23b710 InventoryChanges::GetInventoryWeight
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "include/23b710/InventoryChanges_23b710.h"

// Recomputes the cached carried weight when it is stale: the owner's container records with their
// change deltas, then the change entries the container lacks, with worn armor of an actor owner
// adjusted by its perks; an actor owner is told about the change of its inventory weight.
float InventoryChanges::GetInventoryWeight()
{
    if (totalWeight == kInvalidWeight) {
        TESObjectREFR* ref = owner;
        Actor* actor = ref ? ref->AsActor() : nullptr;
        float total = 0.0f;
        float weight = 0.0f;

        TESContainer* container = ContainerOf(ref);
        const std::uint32_t recordCount = container->numContainerObjects;
        ContainerObject** records = container->containerObjects;
        for (std::uint32_t i = 0; i < recordCount; ++i) {
            TESBoundObject* object = records[i]->obj;
            InventoryEntryData* entry = EntryFor(object);
            if (!entry || !entry->HasQuestItemList()) {
                weight = object->Function1f37b0();
                if (weight == kInvalidWeight) {
                    weight = 0.0f;
                }
                if (!entry) {
                    total += static_cast<float>(records[i]->count) * weight;
                } else {
                    const std::int32_t delta = entry->countDelta;
                    const std::int32_t count = delta + records[i]->count;
                    if (count != 0) {
                        total += static_cast<float>(count) * weight;
                    }
                }
            }
        }

        float perkTotal = 0.0f;
        for (BSSimpleList<InventoryEntryData*>* link = entryList; link && !link->IsEmptyNode(); link = link->next) {
            InventoryEntryData* entry = link->item;
            if (!entry) {
                break;
            }
            TESBoundObject* object = entry->object;
            if (!object) {
                continue;
            }
            if (GetOwnerContainer() && GetOwnerContainer()->HasItem(object)) {
                continue;
            }
            if (entry->HasQuestItemList()) {
                continue;
            }
            weight = object->Function1f37b0();
            if (weight > 0.0f) {
                std::int32_t count = entry->countDelta;
                if (actor && object->formType == kArmorFormType) {
                    for (BSSimpleList<ExtraDataList*>* copy = entry->extraLists; copy && copy->item; copy = copy->next) {
                        if (copy->item->IsWorn(true, false)) {
                            if (count > 0) {
                                HandleEntryPoint(kWornArmorWeightEntry, actor, static_cast<TESObjectARMO*>(entry->object), &weight);
                                perkTotal += weight;
                                --count;
                            }
                            break;
                        }
                    }
                }
                if (count > 0) {
                    total += static_cast<float>(count) * weight;
                }
            }
        }

        totalWeight = perkTotal + total;
        if (actor) {
            actor->SendActorValueUpdate(kInventoryWeightValue, armorWeight, totalWeight - armorWeight, nullptr);
        }
    }
    return totalWeight;
}
