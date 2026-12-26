// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original; the body follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x622390 BGSSaveLoadManager::Function622390
// CI hash: 0x622390 ?Function622390@BGSSaveLoadManager@@QEAA?AVSaveFilePtr_614ac0@@PEBD_NW4SaveCategory@@@Z
#include "BGSSaveLoadManager_622390.h"

// The number at the end of the name of a numbered save, or 0.
inline std::int32_t GetSaveNumber(const char* a_name)
{
    std::int32_t number = 0;
    if (_strnicmp(g_savePrefix_1b51d00.text, a_name, g_savePrefix_1b51d00.length) == 0) {
        number = atoi(a_name + g_savePrefix_1b51d00.length);
    } else if (_strnicmp(g_autosavePrefix_1b51ce8.text, a_name, g_autosavePrefix_1b51ce8.length) == 0) {
        number = atoi(a_name + g_autosavePrefix_1b51ce8.length);
    }
    return number;
}

// Opens the save file of that name; quick saves and autosaves also get a name that carries the player's ID.
SaveFilePtr_614ac0 BGSSaveLoadManager::Function622390(const char* a_name, bool a_write, SaveCategory a_category)
{
    char path[260];
    BSWin32SaveDataSystemUtility::GetSingleton()->PrepareFileSavePath(a_name, path, a_write, a_category == SaveCategory::kUnk1);
    FixedString260 slotName;
    if (a_category == SaveCategory::kQuickSave || BSWin32SaveDataSystemUtility::Function159abe0(a_name)) {
        slotName.Format("%s%08X%04X", "QS", currentPlayerIDLow, currentPlayerIDHigh);
    } else if (a_category == SaveCategory::kAutoSave || BSWin32SaveDataSystemUtility::Function159aba0(a_name)) {
        slotName.Format("%s%08X%04X%u", "AS", currentPlayerIDLow, currentPlayerIDHigh, GetSaveNumber(a_name));
    }
    SaveFilePtr_614ac0 file = BSWin32SaveDataSystemUtility::GetSingleton()->Function159aad0(path, a_write);
    if (file) {
        file->unkAB0.Set(a_name, 0);
        if (slotName.size != 0) {
            file->unk180.Set(slotName.c_str(), 0);
        }
        if (!file->Open(0, 0)) {
            file.reset();
        }
    }
    return file;
}
