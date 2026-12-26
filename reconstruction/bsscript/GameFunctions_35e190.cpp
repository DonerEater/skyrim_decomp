// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35e190 GameFunctions::IsAnimPlaying
// Adapted bodies: none
#include "GameFunctions_35e190.h"

// Sets the result to 1 when the reference's controller manager plays the animation group given, or any sequence
// when no group is given, else to 0. In console mode the answer is printed.
bool GameFunctions::IsAnimPlaying(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                  double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t group = kAnyGroup;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &group)) {
        return false;
    }
    a_result = 0.0;
    if (a_thisObj) {
        if (NiAVObject* const root = a_thisObj->Get3D2()) {
            NiObjectNET* const node = root->AsNode();
            if (node && node->controllers) {
                if (NiControllerManager* const manager = node->controllers->AsNiControllerManager()) {
                    if (group == kAnyGroup) {
                        for (std::uint32_t i = 0; i < manager->freeIdx; ++i) {
                            NiControllerSequence* const sequence = manager->sequences[i];
                            if (sequence && sequence->state != NiControllerSequence::AnimState::kInactive) {
                                a_result = 1.0;
                            }
                        }
                    } else {
                        // NOTE: the group number is not checked against the size of the table.
                        NiControllerSequence* const sequence =
                            manager->GetSequenceByName(BSFixedString(g_animGroups209a6c0[group].name));
                        if (sequence && sequence->state != NiControllerSequence::AnimState::kInactive) {
                            a_result = 1.0;
                        }
                    }
                }
            }
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183dff8, a_result);
        }
    }
    return true;
}
