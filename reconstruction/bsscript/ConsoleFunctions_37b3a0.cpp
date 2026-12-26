// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37b3a0 ConsoleFunctions::ToggleControlsDriven
// Adapted bodies: none
#include "ConsoleFunctions_37b3a0.h"

// Switches the reference's movement controller between control by its own process and control by the player,
// moves the camera to whoever is controlled and prints the new state. Each way the command can fail prints its
// own message.
bool ConsoleFunctions::ToggleControlsDriven(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                            TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                            ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    DrivenMode   mode = DrivenMode::kToggle;
    Actor* const actor = a_thisObj->formType == FormType::kActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    if (actor) {
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &mode)) {
            if (actor->Function6a51b0()) {
                if (mode <= DrivenMode::kToggle) {
                    if (mode == DrivenMode::kOn) {
                        actor->Function6a51b0()->Slot0D();
                        g_playerCamera31a5478->SetCameraTarget(actor);
                    } else if (mode == DrivenMode::kOff) {
                        actor->Function6a51b0()->Slot0C();
                        g_playerCamera31a5478->SetCameraTarget(g_player3230778);
                    } else if (mode == DrivenMode::kToggle) {
                        if (actor->Function6a51b0()->Slot0F()) {
                            actor->Function6a51b0()->Slot0C();
                            g_playerCamera31a5478->SetCameraTarget(g_player3230778);
                        } else {
                            actor->Function6a51b0()->Slot0D();
                            g_playerCamera31a5478->SetCameraTarget(actor);
                        }
                    }
                    if (actor->Function6a51b0()->Slot0F()) {
                        g_31dfb70->Function90f1b0(g_string1841ff0);
                    } else {
                        g_31dfb70->Function90f1b0(g_string1842030);
                    }
                } else {
                    g_31dfb70->Function90f1b0(g_string1842068);
                }
            } else {
                g_31dfb70->Function90f1b0(g_string1842098);
            }
        } else {
            g_31dfb70->Function90f1b0(g_string18420d0);
        }
    } else {
        g_31dfb70->Function90f1b0(g_string1842108);
    }
    return true;
}
