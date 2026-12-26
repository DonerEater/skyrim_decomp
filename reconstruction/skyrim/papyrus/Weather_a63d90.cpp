// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa63d90 papyrus::Weather::SetActive
// CI hash: 0xa63d90 ?SetActive@Weather@papyrus@@SAXPEAXIPEAVTESWeather@@_N2@Z
// Adapted bodies: none.
#include "Weather_a63d90.h"

// Script native: makes this the weather of the sky.
void papyrus::Weather::SetActive(void* a_vm, std::uint32_t a_stackId, TESWeather* a_self, bool a_override, bool a_accelerate)
{
    Sky::GetSingleton()->SetWeather(a_self, a_override, a_accelerate);
}
