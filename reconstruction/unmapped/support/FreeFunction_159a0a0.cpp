// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the prefix test, the plugin table test and the list iterator follow the merged FreeFunction_159a550.cpp, FreeFunction_159a3c0.cpp and TESObjectCELL_2be800.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x159a0a0 Function159a0a0
// CI hash: 0x159a0a0 ?Function159a0a0@@YA_NPEBD@Z
// 0x159a260 Function159a260
// CI hash: 0x159a260 ?Function159a260@@YA_NPEBD@Z
// Adapted bodies: StartsWithListedPrefix, from Function159a550 in unmapped/support/FreeFunction_159a550.cpp; IsOfficialPluginName, from Function159a3c0 in unmapped/support/FreeFunction_159a3c0.cpp; the iterator of PooledNameList159a0a0, from BSTArray::iterator in skyrim_shared/world/TESObjectCELL_2be800.h
#include "FreeFunction_159a0a0.h"

#include <cstring>

// Compares the start of the name with each listed prefix, ignoring case.
inline bool StartsWithListedPrefix(const char* a_name)
{
    for (std::uint32_t i = 0; i < gNamePrefixes.size(); ++i) {
        if (_strnicmp(a_name, gNamePrefixes[i].c_str(), gNamePrefixes[i].length()) == 0) {
            return true;
        }
    }
    return false;
}

// Compares two names, ignoring case.
inline bool IsSameName(const char* a_first, const char* a_second)
{
    return _stricmp(a_first, a_second) == 0;
}

// Looks the name up in the table of official plugins, ignoring case.
inline bool IsOfficialPluginName(const char* a_name)
{
    std::uint32_t found = kNotFound;
    for (std::uint32_t i = 0; found == kNotFound; ++i) {
        if (i >= kOfficialPluginCount) {
            break;
        }
        if (IsSameName(gOfficialPluginNames[i], a_name)) {
            found = i;
        }
    }
    return found != kNotFound;
}

// Tests the prefixes first, then looks for the pooled form of the name among the whole names. An empty or missing name
// is never listed.
bool Function159a0a0(const char* a_name)
{
    bool isListed = false;
    if (a_name && *a_name) {
        if (StartsWithListedPrefix(a_name)) {
            return true;
        }
        const BSFixedString pooledName(a_name);
        for (const BSFixedString& listedName : g_listedNames3699bd0) {
            if (listedName.value == pooledName.value) {
                isListed = true;
                break;
            }
        }
    }
    return isListed;
}

// An official plugin name counts as listed; any other name takes the test above.
bool Function159a260(const char* a_name)
{
    return IsOfficialPluginName(a_name) || Function159a0a0(a_name);
}
