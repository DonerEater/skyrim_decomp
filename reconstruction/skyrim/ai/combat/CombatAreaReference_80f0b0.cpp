// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; one name from fo4-private through a merged unit).
// Code origin: from the pinned image listing; the parts that follow merged units are listed under Adapted bodies
// Adapted bodies: CombatArea::LoadGame, BGSLoadGameBuffer::ReadForm and BGSLoadGameBuffer::LoadValue follow the merged skyrim/ai/combat/CombatArea_80e7f0; BGSLoadGameBuffer::LoadFormID follows the merged skyrim/ai/BGSAIWorldLocationInteriorCell_449430; MakeHandle follows the merged bscore/BSPointerHandleManagerInterface (GetHandle)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/BGSAIWorldLocationCell.cpp:102 (only the name LoadFormID, through the merged skyrim/ai/BGSAIWorldLocationInteriorCell_449430; the file itself was not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (similar body: NiRefObject::DecRefCount; found by the similarity scan, nothing was adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (similar body: NiRefObject::IncRefCount; found by the similarity scan, nothing was adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (similar body: NiRefObject::DecRefCount; found by the similarity scan, nothing was adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80f0b0 CombatAreaReference::LoadGame
// CI hash: 0x80f0b0 ?LoadGame@CombatAreaReference@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// loadedReference: GUESS(low)
#include "CombatAreaReference_80f0b0.h"

// Reads the radius area back, then the handle of the reference it surrounds and the area's timer. A saved form that is
// not a reference counts as no reference.
void CombatAreaReference::LoadGame(BGSLoadGameBuffer* saveBuffer)
{
    CombatAreaRadius::LoadGame(saveBuffer);
    TESObjectREFR* loadedReference = nullptr;
    saveBuffer->LoadFormID(loadedReference);
    reference = MakeHandle(loadedReference);
    unk54.LoadGame(saveBuffer);
}
