// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/ActorProcess.h, unmapped/leaves/StaticDataReaders.h, bsscript/GameFunctions_355770.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there, declarations of bsscript/Actor_6abc00.h and bsscript/ConsoleFunctions_3663b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x35f470 Cmd_SetActorRefraction_Execute_35f470
// CI hash: 0x35f470 ?Cmd_SetActorRefraction_Execute_35f470@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEAMAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_3_f2.cpp:48
// Adapted bodies: Cmd_SetActorRefraction_Execute_35f470, from src/f4staging/f4blk_140500000_3_f2.cpp (0x140503ec0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_35f470.h"

namespace
{
    constexpr float        kMaxRefraction = 10.0f;
    constexpr std::int32_t kChameleonValue = 54;
}

// Reads a refraction value and limits it to 0 through 10. Only when the reference, or the player if none is given, is an
// actor that has a process: gives the value to the process, sets the actor's refraction from it (for the player with a
// chameleon value above 0 from that value instead), and prints the value if the console flag is set. Any other reference
// is left alone. Returns false only when the parameters cannot be read.
bool Cmd_SetActorRefraction_Execute_35f470(const SCRIPT_PARAMETER* paramInfo, ScriptData* scriptData, TESObjectREFR* thisObj,
                                           TESObjectREFR* containingObj, Script* scriptObj, ScriptLocals* locals, float& result,
                                           std::uint32_t& opcodeOffset)
{
    float refraction = 0;
    if (!Script::ParseParameters(paramInfo, scriptData, opcodeOffset, thisObj, containingObj, scriptObj, locals, &refraction)) {
        return false;
    }
    if (!thisObj) {
        thisObj = g_player3230778;
    }
    const float capped = refraction < kMaxRefraction ? refraction : kMaxRefraction;
    refraction = capped > 0.0f ? capped : 0.0f;
    Actor* actor = dynamic_cast<Actor*>(thisObj);
    if (actor && actor->currentProcess) {
        actor->currentProcess->Function727110(refraction);
        float chameleon = actor->actorValueOwner.Unk_01(kChameleonValue);
        const float floored = chameleon < 0.0f ? 0.0f : chameleon;
        chameleon = floored > 1.0f ? 1.0f : floored;
        if (chameleon > 0.0f && actor == g_player3230778) {
            actor->Unk_E1(1.0f);
            const float high = StaticDataReaders::ReadStatic1535c0();
            const float low = StaticDataReaders::ReadStatic1535d0();
            actor->Unk_C3(true, (1.0f - chameleon * 0.01f) * (high - low) + low);
        } else if (refraction > 0.0f) {
            actor->Unk_C3(true, refraction);
        } else {
            actor->Unk_C3(false, 0.0f);
            actor->Unk_E0();
        }
        if (Script_tls_0x600) {
            ConsoleLog* log = g_31dfb70;
            log->Function90f1b0(g_text183e8a0, thisObj->GetReferenceName(), refraction);
        }
    }
    return true;
}
