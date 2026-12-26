// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20dee0 Function20dee0
// CI hash: 0x20dee0 ?Function20dee0@@YAXPEBUDataFile20dee0@@@Z
// Adapted bodies: none
#include "FreeFunction_20dee0.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context for the text of the game's own data.
    constexpr std::uint32_t kTextContext = 0x64;
}

// guess: takes in the three translated text files that belong to a plugin.
void Function20dee0(const DataFile20dee0* a_file)
{
    AutoMemContext context(kTextContext);
    FixedString20dee0 name(a_file->name);
    Function210ea0(name, g_mainFileKind2079520);
    g_secondFiles2079548.Function2102a0(name, g_secondFileKind2079528, g_secondFlag20795b0);
    g_thirdFiles2079578.Function2102a0(name, g_thirdFileKind2079530, g_thirdFlag20795c8);
}
