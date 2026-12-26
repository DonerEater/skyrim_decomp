// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); community headers (powerof3 CommonLibSSE); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and ::Release, BSTSmartPointer::BSTSmartPointer, ::~BSTSmartPointer, ::operator-> and ::operator bool from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9, :14, :66, :107, :203 and :192 (MIT); BSIntrusiveRefCounted::IncRef and ::DecRef from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h:13 and :19 (MIT); BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT); BSTArray::~BSTArray through bscore/BSTArray.h (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's SetActionRef (:10836); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_d_f4.cpp:91 resembles ExtraDataList::SetDecalGroup (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x162f60 ExtraDataList::SetTextData
// 0x170b50 ExtraDataList::SetActionRef
// 0x173b00 ExtraDataList::EndInteraction
// 0x166b20 ExtraDataList::SetDecalGroup
// CI hash: 0x162f60 ?SetTextData@ExtraDataList@@QEAAXPEAVBGSMessage@@PEAVTESQuest@@H@Z
// CI hash: 0x170b50 ?SetActionRef@ExtraDataList@@QEAAXPEAVTESObjectREFR@@@Z
// CI hash: 0x173b00 ?EndInteraction@ExtraDataList@@QEAAXPEAVActor@@@Z
// CI hash: 0x166b20 ?SetDecalGroup@ExtraDataList@@QEAAXPEAVBGSDecalGroup@@@Z
#include "ExtraDataList_162f60.h"

// Stores the message, quest and instance the display name comes from; an existing record loses its custom name. A
// new record goes to the list of the reference this list belongs to when that reference is marked deleted.
void ExtraDataList::SetTextData(BGSMessage* a_text, TESQuest* a_quest, std::int32_t a_instance)
{
    AutoMemContext context(kExtraDataMemoryContext);
    ExtraTextDisplayData* record = GetExtraTextDisplayData();
    ObjectRefHandle handle;
    if (!record) {
        record = new ExtraTextDisplayData(a_text, a_quest, a_instance);
        handle = GetReferenceHandle();
        ObjectRefHandlePtr reference(handle);
        if (reference && reference->IsDeleted()) {
            reference->extraList.Add(record);
        } else {
            Add(record);
        }
    } else {
        record->SetText(a_text, a_quest, a_instance);
    }
}

// Stores who acts on the object. Clearing the actor of a use action removes the record.
void ExtraDataList::SetActionRef(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);
    ExtraAction* record = Find<ExtraAction>();
    if (!record) {
        if (a_ref) {
            record = GetOrCreateAction();
        }
    } else if (record->action == OBJECT_ACTION::kUse && !a_ref) {
        Remove(record, true);
        record = nullptr;
    }
    if (record) {
        record->actionRef = a_ref;
    }
}

// Calls 0x78c880 on the stored interaction when the actor is its target. Guess from that callee: the actor leaves
// the interaction.
// NOTE: no lock is taken here.
void ExtraDataList::EndInteraction(Actor* a_actor)
{
    ExtraInteraction* record = Find<ExtraInteraction>();
    if (a_actor && record) {
        BSTSmartPointer<RefrInteraction> interaction(record->interaction);
        if (interaction && a_actor->GetActorHandle() == interaction->GetTarget()) {
            interaction->Function78c880();
        }
    }
}

// Takes over the decal group and deletes the one before it; null removes the record.
void ExtraDataList::SetDecalGroup(BGSDecalGroup* a_group)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);
    if (a_group) {
        ExtraDecalGroup* record = Find<ExtraDecalGroup>();
        if (record) {
            delete record->decalGroup;
            record->decalGroup = a_group;
        } else {
            record = new ExtraDecalGroup();
            record->decalGroup = a_group;
            Add(record);
        }
    } else {
        RemoveByType(ExtraDataType::kDecalGroup);
    }
}
