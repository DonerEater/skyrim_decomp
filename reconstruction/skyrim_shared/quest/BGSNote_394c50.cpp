// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling source fnv_decomp and f3_decomp; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the list helpers follow the BSSimpleList members of the merged reconstruction/skyrim_shared/quest/TESQuestStage_3e1820.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x394c50 BGSNote::InitItemImpl
// CI hash: 0x394c50 ?InitItemImpl@BGSNote@@UEAAXXZ
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead and Remove in the header, after the merged reconstruction/skyrim_shared/quest/TESQuestStage_3e1820.h (IsEmpty and RemoveHead: momusdigital/fnv_decomp@2b07cb3e, CC0-1.0).
#include "BGSNote_394c50.h"

// Until this step the note's form pointers hold form IDs; each is resolved through the note's file. Quests that are not
// found leave the list.
void BGSNote::InitItemImpl()
{
    AutoMemContext context(kMemContext);
    if (TestFlag(kInitializedBit)) {
        return;
    }

    std::uint32_t id = 0;
    BSSimpleList<TESQuest>* node = &quests;
    BSSimpleList<TESQuest>* previous = nullptr;
    while (node && !node->IsEmpty()) {
        TESQuest* quest = node->item;
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(quest));
        if (id) {
            AddCompileIndex(id, GetFile(-1));
            quest = dynamic_cast<TESQuest*>(LookupByID(id));
            if (!quest) {
                if (previous) {
                    previous->Remove(node->item);
                    node = previous->next;
                } else {
                    node->RemoveHead();
                }
                continue;
            }
        }
        if (quest) {
            node->item = quest;
        }
        previous = node;
        node = node->next;
    }

    if (type == kSoundDescriptor) {
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(soundForm));
        if (id) {
            AddCompileIndex(id, GetFile(-1));
            soundForm = BGSSoundDescriptorForm::Function559a10(id);
        }
    } else if (type == kVoice) {
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(topic));
        if (id) {
            AddCompileIndex(id, GetFile(-1));
            topic = dynamic_cast<TESTopic*>(LookupByID(id));
        }
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(actorBase));
        if (id) {
            AddCompileIndex(id, GetFile(-1));
            actorBase = dynamic_cast<TESActorBase*>(LookupByID(id));
        }
    }

    Function1db770(this);
    SetFormFlag(true);
}
