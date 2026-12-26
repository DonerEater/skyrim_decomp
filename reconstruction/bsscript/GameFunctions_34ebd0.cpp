// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34ebd0 GameFunctions::GetGameSetting
// Adapted bodies: none
#include "GameFunctions_34ebd0.h"

// Reads a name and answers with the value of the game setting of that name; in console mode the value is printed
// too.
bool GameFunctions::GetGameSetting(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    char name[0x200];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, name)) {
        return false;
    }
    Setting* const setting = GameSettingCollection::GetSingleton()->GetSetting(name);
    if (setting) {
        switch (Setting::DataType(setting->name)) {
        case Setting::Type::kSignedInteger:
            a_result = static_cast<float>(setting->data.i);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183de38, setting->name, setting->data.i);
            }
            break;
        case Setting::Type::kFloat:
            a_result = setting->data.f;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183de50, setting->name, setting->data.f);
            }
            break;
        case Setting::Type::kString:
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183de68, setting->name, setting->data.s);
            }
            break;
        default:
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183de80, setting->name);
            }
            break;
        }
    } else if (Script_tls_0x600) {
        // NOTE: the original reads the text of the missing setting here.
        g_31dfb70->Function90f1b0(g_format183dea0, name, setting->data.s);
    }
    return true;
}
