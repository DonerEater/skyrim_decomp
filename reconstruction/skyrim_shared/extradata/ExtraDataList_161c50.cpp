// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); BSSimpleList::AddHead, BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112, :66 and :49 (author-permission), as in the merged bscore/BSSimpleList_2409f0.h and bscore/BSSimpleList_18ea50.h; BSSimpleList::IsEmpty, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's SetExtraSayTopicInfoOnceADayExtra (:10745); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_8_f4.cpp:92 resembles ExtraDataList::AddToPlayerCrimeList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_3_f4.cpp:575 resembles ExtraDataList::SetExtraSayTopicInfoOnceADayExtra (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x161c50 ExtraDataList::AddToPlayerCrimeList
// 0x16dbb0 ExtraDataList::SetExtraSayTopicInfoOnceADayExtra
// CI hash: 0x161c50 ?AddToPlayerCrimeList@ExtraDataList@@QEAAXPEAUCrime@@M@Z
// CI hash: 0x16dbb0 ?SetExtraSayTopicInfoOnceADayExtra@ExtraDataList@@QEAAXPEAUSayOnceTopicInfos@@@Z
#include "ExtraDataList_161c50.h"

// Adds the crime unless it is in the list already. The second parameter is not used.
void ExtraDataList::AddToPlayerCrimeList(Crime* a_crime, float)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraPlayerCrimeList* record = Find<ExtraPlayerCrimeList>();
    if (!record) {
        Add(new ExtraPlayerCrimeList(a_crime));
    } else {
        record->AddCrime(a_crime);
    }
}

// Adds the topic info unless it is in the list already; null removes the record.
void ExtraDataList::SetExtraSayTopicInfoOnceADayExtra(SayOnceTopicInfos* a_info)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (!a_info) {
        RemoveExtra<ExtraSayTopicInfoOnceADay>();
        return;
    }
    if (ExtraSayTopicInfoOnceADay* record = Find<ExtraSayTopicInfoOnceADay>()) {
        BSSimpleList<SayOnceTopicInfos*>* infos = record->saidOnceTopicInfos;
        if (!infos->IsInList(a_info)) {
            infos->AddHead(a_info);
        }
    } else {
        Add(new ExtraSayTopicInfoOnceADay(a_info));
    }
}
