// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbe81b0 AnimationFileManagerSingleton_be81b0::LoadFromSource
// Adapted bodies: none.
#include "AnimationFileManagerSingleton_be81b0.h"

// Collects the source's entries into a scratch array under the load memory context and builds
// the result from them; none when the source gives nothing.
Result_be81b0* AnimationFileManagerSingleton_be81b0::LoadFromSource(std::uint32_t id, void* first, void* second,
                                                                    Source_be81b0* source)
{
    AutoMemContext scope(kLoadContext);
    ScrapArray_be81b0 entries;
    Result_be81b0* result = nullptr;
    bool flag = false;
    if (source->Collect_bea4f0(entries, flag)) {
        result = Build_be7410(id, entries, nullptr, first, second, flag);
    }
    return result;
}
