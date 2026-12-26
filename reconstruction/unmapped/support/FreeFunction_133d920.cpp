// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors; the executable's run-time type information for the name of the list class).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x133d920 SetDefaults_133d920
// CI hash: 0x133d920 ?SetDefaults_133d920@@YAXPEAUSearchParams@@@Z
#include "FreeFunction_133d920.h"

// Fills in what every search asks for: the language when one is set, the platform, and the first page.
// NOTE: the language is asked for twice, as in the original.
void SetDefaults_133d920(SearchParams* a_params)
{
    const char* const language = GetLanguage();
    if (language && *language) {
        a_params->language.SetText(GetLanguage());
    }
    AddPlatform_1274a60(&a_params->platforms, GetPlatform_12e28b0());
    a_params->unk020 = 1;
    a_params->unk030 = gPageSize_1acdecc;
}
