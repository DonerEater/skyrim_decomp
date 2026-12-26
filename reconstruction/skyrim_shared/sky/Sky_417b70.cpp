// Source exposure: mixed (community declarations; CrashLogger PDB names and the image's run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x417b70 Sky::SaveGame
// CI hash: 0x417b70 ?SaveGame@Sky@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "Sky_417b70.h"

// Writes the climate, the four weathers and the region, the values that describe the current sky, then which of the
// two reference effects exist and the data of those.
void Sky::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveForm(currentClimate, 0);
    a_buffer->SaveForm(currentWeather, 0);
    a_buffer->SaveForm(lastWeather, 0);
    a_buffer->SaveForm(defaultWeather, 0);
    a_buffer->SaveForm(overrideWeather, 0);
    a_buffer->SaveForm(region, 0);
    a_buffer->SaveValue(currentGameHour);
    a_buffer->SaveValue(lastWeatherUpdate);
    a_buffer->SaveValue(currentWeatherPct);
    a_buffer->SaveValue(flags);
    a_buffer->SaveValue(lastMoonPhaseUpdate);
    a_buffer->SaveValue(unk174);
    a_buffer->SaveValue(unk178);
    a_buffer->SaveValue(unk17C);
    a_buffer->SaveValue(unk1A4);
    a_buffer->SaveValue(fogPower);
    a_buffer->SaveValue(mode);

    std::uint8_t effectFlags = 0;
    if (currentReferenceEffect) {
        effectFlags |= kHasCurrentEffect;
    }
    if (lastReferenceEffect) {
        effectFlags |= kHasLastEffect;
    }
    a_buffer->SaveValue(effectFlags);
    if (currentReferenceEffect) {
        currentReferenceEffect->SaveGame(a_buffer);
    }
    if (lastReferenceEffect) {
        lastReferenceEffect->SaveGame(a_buffer);
    }
}
