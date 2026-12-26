// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Weather, papyrus::Weather::SetActive: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky, TESWeather: from skyrim_shared/sky/Sky_1c7d00.h, labelled there
// a_vm, a_stackId, a_self, a_override, a_accelerate: GUESS(low); the last two follow the parameters of Sky::SetWeather
#pragma once

#include <cstdint>

#include "../../skyrim_shared/sky/Sky_1c7d00.h"

namespace papyrus
{
    // The natives of the Weather script.
    class Weather
    {
    public:
        static void SetActive(void* a_vm, std::uint32_t a_stackId, TESWeather* a_self, bool a_override, bool a_accelerate);
    };
}
