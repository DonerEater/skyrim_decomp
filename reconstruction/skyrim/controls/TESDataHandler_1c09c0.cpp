// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array growth comes from the merged bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c09c0 TESDataHandler::ReadPluginsTxt
// CI hash: 0x1c09c0 ?ReadPluginsTxt@TESDataHandler@@SAXAEAVPluginNameArray@@_N@Z
// Adapted bodies: none
// kPluginsFileFormat_17f6458, kReadMode_17f6470, gUserDataPath_332df60, path, file, unused, line, length, name: GUESS(low)
#include "TESDataHandler_1c09c0.h"

#include <cstdio>
#include <cstring>

extern const char kPluginsFileFormat_17f6458[];
extern const char kReadMode_17f6470[];
extern const char gUserDataPath_332df60[];

// Reads the names of the plugins from the player's plugin list and adds those that are still missing. Lines that start
// with a number sign are comments, and a star marks a plugin that is switched on.
void TESDataHandler::ReadPluginsTxt(PluginNameArray& a_names, bool a_activeOnly)
{
    BSStaticString<260> path;
    path.Format_1c9390(kPluginsFileFormat_17f6458, gUserDataPath_332df60);

    std::FILE* file = nullptr;
    fopen_s(&file, path.c_str(), kReadMode_17f6470);

    // The function makes this array and never fills it.
    ScrapArray unused;
    if (file) {
        char line[512];
        while (std::fgets(line, sizeof(line), file)) {
            const std::size_t length = std::strlen(line);
            if (line[0] != '#' && length > 1) {
                if (line[length - 1] == '\n') {
                    line[length - 1] = 0;
                }
                if (!a_activeOnly || line[0] == '*') {
                    const char* name = line;
                    if (line[0] == '*') {
                        ++name;
                    }
                    a_names.AddUnique(BSFixedString(name));
                }
            }
        }
        std::fclose(file);
    }
}
