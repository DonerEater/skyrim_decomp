// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x399b70 BGSQuestInstanceText::GetText399b70
// CI hash: 0x399b70 ?GetText399b70@BGSQuestInstanceText@@QEBAXPEAVTESQuest@@PEAVBSString@@@Z
// Adapted bodies: none
#include "BGSQuestInstanceText_399b70.h"

// Gets the journal text for the stored stage and entry of the quest and replaces its tags. Does nothing without a quest.
void BGSQuestInstanceText::GetText399b70(TESQuest* a_quest, BSString* a_text) const
{
    if (a_quest) {
        a_quest->Function3d8d30(a_text, journalStage, journalStageItem);
        ParseText(a_quest, id, a_text);
    }
}
