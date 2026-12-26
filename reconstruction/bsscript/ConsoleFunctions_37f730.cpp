// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37f730 ConsoleFunctions::SyncCharacterFromSaveFile
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSTArray empty, begin and end from include/RE/B/BSTArray.h:39, :489 and :493.
#include "ConsoleFunctions_37f730.h"

// Looks for the save file with the name given and copies the character stored in it to the reference. Prints a
// message when there are no save files, while no game is running or when the command is switched off.
bool ConsoleFunctions::SyncCharacterFromSaveFile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                                 TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                                 Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                                 std::uint32_t& a_opcodeOffsetPtr)
{
    if (g_player3230778 && g_player3230778->parentCell && g_syncEnabled20b6178) {
        char     fileName[260] = {};
        TESForm* playerForm = LookupFormByID(kPlayerBaseFormID);
        if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                     a_locals, fileName)) {
            return false;
        }
        g_saveLoadManager3223e60->Function6236e0(Filter6236e0(-1, 1));
        BSTArray<BGSSaveLoadFileEntry*>& files = g_saveLoadManager3223e60->Function6239f0();
        if (files.empty()) {
            g_31dfb70->Function90f1b0(g_string18432d0);
        } else {
            CharacterFileFinder finder(fileName, playerForm, a_thisObj);
            const auto          last = files.end();
            for (auto it = files.begin(); it != last; ++it) {
                if (finder(*it) != BSContainer::ForEachResult::kContinue) {
                    break;
                }
            }
        }
        g_saveLoadManager3223e60->Function623910();
    } else if (g_syncEnabled20b6178) {
        g_31dfb70->Function90f1b0(g_string18432f8);
    } else {
        g_31dfb70->Function90f1b0(g_string1843330);
    }
    return true;
}
