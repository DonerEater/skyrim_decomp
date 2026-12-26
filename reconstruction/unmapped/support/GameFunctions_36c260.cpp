// Source exposure: mixed (community declarations; CrashLogger PDB names; names and structure of the sibling decompilation; the pinned image listing; skyrim/interface/ConsoleLog_90f1b0.h, labelled there; skyrim_shared/forms/TESForm_1e5c60.h, labelled there; skyrim_shared/forms/TESLeveledList_1e9fc0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation (CC0-1.0), with CommonLibSSE-NG (MIT) declarations; adapted bodies: GameFunctions::AddFormToLeveledList.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x36c260 GameFunctions::AddFormToLeveledList
// CI hash: 0x36c260 ?AddFormToLeveledList@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_1_o2.cpp:623
// Adapted bodies: GameFunctions::AddFormToLeveledList, from src/f4staging/f4blk_140510000_1_o2.cpp (0x140511880) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "GameFunctions_36c260.h"

// Reads a leveled list, a form, a level and a count and adds the form to the list when the list takes its type;
// the console reports the outcome. Returns false when the parameters cannot be read, otherwise true.
bool GameFunctions::AddFormToLeveledList(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                         TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                         ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm_36c260* listForm = nullptr;
    TESForm_36c260* form = nullptr;
    std::uint32_t   level = 0;
    std::uint32_t   count = 0;
    a_result = 0.0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &listForm, &form, &level, &count)) {
        return false;
    }
    if (listForm && form && count) {
        TESLeveledList_36c260* list = reinterpret_cast<TESLeveledList_36c260*>(
            TESLeveledList::Function1e9fc0(reinterpret_cast<TESLeveledList*>(listForm)));
        if (list) {
            if (list->CanHoldFormType(form->formType)) {
                // NOTE: original passes on only the low 16 bits of both the level and the count, so larger values wrap around.
                list->Function1ea230(listForm, static_cast<std::uint16_t>(level), static_cast<std::uint16_t>(count), form);
                if (Script_tls_0x600) {
                    g_31dfb70->Function90f1b0(g_format183f130);
                }
            } else if (Script_tls_0x600) {
                const char* typeName = gFormTypeTable[form->formType].name;
                ConsoleLog* console = g_31dfb70;
                console->Function90f1b0(g_format183f188, listForm->GetFormEditorID(), typeName);
            }
        } else if (Script_tls_0x600) {
            ConsoleLog* console = g_31dfb70;
            console->Function90f1b0(g_format183f1b8, listForm->GetFormEditorID());
        }
    }
    return true;
}
