// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectSTAT_276210, BuildModelPath, GetModelFor_1df750, GetOwnModel_1eb3f0: GUESS(low) STANDIN
// StaticRef_276210, GetModelOverride_2eeb70, kPathSize: GUESS(low) STANDIN
// g_str_17efaf8, g_str_1814e98, g_str_1814e9c, a_ref, a_path, a_alternate, model: GUESS(low)
#pragma once

#include <cstddef>

// A placed reference that may name its own model.
struct StaticRef_276210
{
    const char* GetModelOverride_2eeb70();
};

extern const char g_str_17efaf8[];
extern const char g_str_1814e98[];
extern const char g_str_1814e9c[];

// A static object form.
struct TESObjectSTAT_276210
{
    void BuildModelPath(StaticRef_276210* a_ref, char* a_path, bool a_alternate);  // compared: 0x276210
    const char* GetModelFor_1df750(StaticRef_276210* a_ref);
    const char* GetOwnModel_1eb3f0();
};
