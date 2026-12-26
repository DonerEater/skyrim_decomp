// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x427550 FileLoader427550::Load
// CI hash: 0x427550 ?Load@FileLoader427550@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none
#include "FileLoader427550_427550.h"

// A file that cannot be opened is not read.
bool FileLoader427550::Load(const std::string& a_path)
{
    bool                isLoaded = false;
    BSResourceStreamPtr stream;
    if (OpenStream(a_path.c_str(), stream, nullptr, false) == 0) {
        isLoaded = Read(a_path, stream);
    }
    return isLoaded;
}
