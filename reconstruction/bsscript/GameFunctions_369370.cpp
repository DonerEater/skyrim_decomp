// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f3_decomp through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x369370 GameFunctions::PlayReferenceEffect
// Adapted bodies: AutoMemContext in bscore/AutoMemContext.h, similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0).
#include "GameFunctions_369370.h"

// Plays the art object and the shader of the reference effect on the reference, or on the player without one.
// The facing reference is dropped when the effect does not ask to face a target.
bool GameFunctions::PlayReferenceEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                        TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                        ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    BGSReferenceEffect* effect = nullptr;
    TESObjectREFR*      facing = nullptr;
    float               duration = kNoDuration;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &effect, &duration, &facing)) {
        return false;
    }
    if (!a_thisObj) {
        a_thisObj = g_player3230778;
    }
    if (g_tes32303b8->Function1a2200(a_thisObj->parentCell, false) && a_thisObj->Get3D2() && effect) {
        const AutoMemContext context(kEffectMemoryContext);
        if (facing && (effect->data.flags & BGSReferenceEffect::kFaceTarget) == 0) {
            facing = nullptr;
        }
        BGSArtObject* const    art = effect->data.artObject;
        TESEffectShader* const shader = effect->data.effectShader;
        if (art) {
            const std::uint32_t flags = effect->data.flags;
            a_thisObj->ApplyArtObject(art, duration, facing, (flags & BGSReferenceEffect::kAttachToCamera) != 0,
                                      (flags & BGSReferenceEffect::kInheritRotation) != 0, nullptr, false);
        }
        if (shader) {
            a_thisObj->ApplyEffectShader(shader, duration, facing, false, false, nullptr, false);
        }
    }
    return true;
}
