// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations; through the included headers also Fallout 4 symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original; the functions are instances of the template in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x857ab0 CombatBlackboard_857ab0::SetValue<BSTTuple<TESObjectREFR*, AITimeStamp>>
// CI hash: 0x857ab0 ??$SetValue@U?$BSTTuple@PEAVTESObjectREFR@@UAITimeStamp@@@@@CombatBlackboard_857ab0@@QEAAXPEBV?$CombatBlackboardKey@U?$BSTTuple@PEAVTESObjectREFR@@UAITimeStamp@@@@@@AEBU?$BSTTuple@PEAVTESObjectREFR@@UAITimeStamp@@@@@Z
// 0x857b80 CombatBlackboard_857ab0::SetValue<AITimeStamp>
// CI hash: 0x857b80 ??$SetValue@UAITimeStamp@@@CombatBlackboard_857ab0@@QEAAXPEBV?$CombatBlackboardKey@UAITimeStamp@@@@AEBUAITimeStamp@@@Z
// Adapted bodies: CombatBlackboard_857ab0::SetValue (header), from CombatBlackboard::SetValue in reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObject2_892270.h
#include "CombatBlackboard_857ab0.h"

// Puts a reference and the time that belongs to it on the blackboard.
template void CombatBlackboard_857ab0::SetValue(const CombatBlackboardKey<BSTTuple<TESObjectREFR*, AITimeStamp>>*, const BSTTuple<TESObjectREFR*, AITimeStamp>&);  // compared: 0x857ab0

// Puts a time on the blackboard.
template void CombatBlackboard_857ab0::SetValue(const CombatBlackboardKey<AITimeStamp>*, const AITimeStamp&);  // compared: 0x857b80
