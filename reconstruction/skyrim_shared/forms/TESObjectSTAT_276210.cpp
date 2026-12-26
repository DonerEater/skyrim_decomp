// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x276210 TESObjectSTAT_276210::BuildModelPath
// Adapted bodies: none.
#include "TESObjectSTAT_276210.h"

#include <cstring>

// Writes the model path for a reference into a path buffer: a fixed prefix, the first model found
// (the reference's own, the one chosen for it, then the form's), and one of two suffixes.
void TESObjectSTAT_276210::BuildModelPath(StaticRef_276210* a_ref, char* a_path, bool a_alternate)
{
    constexpr std::size_t kPathSize = 260;

    const char* model = nullptr;
    if (a_ref) {
        model = a_ref->GetModelOverride_2eeb70();
    }
    if (!model) {
        model = GetModelFor_1df750(a_ref);
        if (!model) {
            model = GetOwnModel_1eb3f0();
        }
    }
    strcpy_s(a_path, kPathSize, g_str_17efaf8);
    strcat_s(a_path, kPathSize, model);
    if (!a_alternate) {
        strcpy_s(a_path + std::strlen(a_path), kPathSize - std::strlen(a_path), g_str_1814e98);
    } else {
        strcpy_s(a_path + std::strlen(a_path), kPathSize - std::strlen(a_path), g_str_1814e9c);
    }
}
