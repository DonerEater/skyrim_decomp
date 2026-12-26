// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6225b0 BGSSaveLoadManager_6225b0::RotateSaveBackups
// Adapted bodies: none.
#include "BGSSaveLoadManager_6225b0.h"

#include <cstdio>
#include <cstring>

namespace
{
constexpr std::size_t kPathSize = 260;
constexpr std::size_t kExtensionLength = 4;
}

// Builds the save's path; when a backup is asked for, shifts each older backup one generation further and makes the
// current file the newest backup. guess: the generations are told apart by the repeated suffix.
void BGSSaveLoadManager_6225b0::RotateSaveBackups(SaveGameInfo_6225b0* a_save, bool a_backup)
{
    char fileName[kPathSize];
    strcpy_s(fileName, kPathSize, a_save->unkBB0 ? a_save->unkBB0 : g_str_1b58020);
    if (!a_backup) {
        return;
    }

    const bool characterSave = std::strstr(a_save->unk64, characterSavesFolder2077cd8) != nullptr;
    char savePath[kPathSize];
    SaveDataUtility_6225b0::GetSingleton()->PrepareFileSavePath(fileName, savePath, a_backup, characterSave);

    char basePath[kPathSize];
    strcpy_s(basePath, kPathSize, savePath);
    basePath[std::strlen(basePath) - kExtensionLength] = 0;

    for (std::int32_t i = g_unk_20b5548 - 1; i >= 0; --i) {
        char older[kPathSize];
        strcpy_s(older, kPathSize, basePath);
        for (std::int32_t j = 0; j < i; ++j) {
            strcat_s(older, kPathSize, g_str_190b058);
        }
        char oldest[kPathSize];
        strcpy_s(oldest, kPathSize, older);
        strcat_s(oldest, kPathSize, g_str_190b058);
        if (_access(older, 0) != -1) {
            if (_access(oldest, 0) != -1) {
                std::remove(oldest);
            }
            std::rename(older, oldest);
        }
    }
    std::rename(savePath, basePath);
    // NOTE: original: the base path is copied back into the save path buffer, which nothing reads afterwards.
    strcpy_s(savePath, kPathSize, basePath);
}
