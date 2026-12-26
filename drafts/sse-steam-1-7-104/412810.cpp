// Near miss: 88.21% | control-flow
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names and layout, community headers, the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none known. TES::GetSingleton in the header follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TES.cpp:12 (MIT); that body was not opened.
// 0x412810 Sky::UpdateWeather
#include "include/412810/Sky_412810.h"

// Fast floating point (cookbook rules 48 and 77), as in the merged Sky_416e30 unit: a guess that the original file was built with it.

// Chooses the weather for the current region and climate and advances the transition into it.
void Sky::UpdateWeather()
{
    if (!currentClimate) {
        return;
    }

    TESWeather* forcedWeather = overrideWeather;
    if (forcedWeather && GetHoursSinceWeatherUpdate() > currentClimate->GetWeatherHoldHours()) {
        flags |= kReleaseWeatherOverride;
        forcedWeather = nullptr;
        overrideWeather = nullptr;
    }

    bool chooseWeather = forcedWeather == nullptr;
    bool loadingGame = false;
    if (currentWeather && gBGSSaveLoadGame->IsLoadingGame()) {
        chooseWeather = false;
        loadingGame = true;
    }

    TESWeather* weather = nullptr;
    if (chooseWeather) {
        TESObjectCELL* cell = TES::GetSingleton()->GetInteriorCell();
        TESRegion* newRegion = cell ? cell->GetInteriorRegion() : nullptr;
        if (!newRegion) {
            newRegion = g_playerRegionState21a36f0->region;
        }

        if (region == newRegion && !(flags & kReleaseWeatherOverride)) {
            if (GetHoursSinceWeatherUpdate() > currentClimate->GetWeatherHoldHours()) {
                if (region) {
                    weather = region->SelectWeather();
                } else {
                    defaultWeather = currentClimate->weatherList.PickWeather();
                    if (!defaultWeather) {
                        defaultWeather = static_cast<TESWeather*>(TESForm::LookupByID(kDefaultWeatherID));
                    }
                    weather = defaultWeather;
                }
            } else if (!region) {
                if (!defaultWeather) {
                    defaultWeather = currentClimate->weatherList.PickWeather();
                    if (!defaultWeather) {
                        defaultWeather = static_cast<TESWeather*>(TESForm::LookupByID(kDefaultWeatherID));
                    }
                }
                weather = defaultWeather;
            }
        } else {
            region = newRegion;
            if (newRegion) {
                weather = newRegion->SelectWeather();
                if (currentWeather != weather && region->UsesWeather(currentWeather) &&
                    RandomSource1ea850::Get()->GetRandomFraction() > GetHoursSinceWeatherUpdate() / currentClimate->GetWeatherHoldHours()) {
                    weather = currentWeather;
                }
            } else {
                if (currentWeather != defaultWeather && currentClimate->weatherList.UsesWeather(currentWeather) &&
                    RandomSource1ea850::Get()->GetRandomFraction() > GetHoursSinceWeatherUpdate() / currentClimate->GetWeatherHoldHours()) {
                    defaultWeather = currentWeather;
                }
                if (!defaultWeather) {
                    defaultWeather = currentClimate->weatherList.PickWeather();
                    if (!defaultWeather) {
                        defaultWeather = static_cast<TESWeather*>(TESForm::LookupByID(kDefaultWeatherID));
                    }
                }
                weather = defaultWeather;
            }
        }
    } else {
        weather = forcedWeather;
    }

    if (!currentWeather && !weather) {
        if (!defaultWeather) {
            defaultWeather = currentClimate->weatherList.PickWeather();
            if (!defaultWeather) {
                defaultWeather = static_cast<TESWeather*>(TESForm::LookupByID(kDefaultWeatherID));
            }
        }
        weather = defaultWeather;
    }

    bool changed = false;
    if (weather && (!lastWeather || (flags & kFastTravel)) && weather != currentWeather) {
        if ((flags & kFastTravel) || mode == Mode::kInterior) {
            lastWeather = nullptr;
            if (precip) {
                precip->DetachGeometry();
            }
            if (clouds) {
                clouds->Function40cce0();
                clouds->refreshPending = true;
            }
        } else {
            lastWeather = currentWeather;
        }
        currentWeather = weather;
        if (!gBGSSaveLoadGame->IsLoadingGame()) {
            lastWeatherUpdate = currentGameHour;
        }
        flags |= kWeatherChanged;
        flags &= ~kInTransition;
        changed = true;
    } else {
        flags &= ~kWeatherChanged;
    }

    if (changed || loadingGame) {
        // Every region of the loaded data follows the new current weather.
        TESRegionList* const loadedRegions = TESDataHandler::singleton->regionList;
        for (BSSimpleList<TESRegion*>::Node* entry = loadedRegions ? &loadedRegions->head : nullptr; entry && entry->item; entry = entry->next) {
            entry->item->SetCurrentWeather(currentWeather);
        }
    }

    if (!currentWeather) {
        currentWeatherPct = 0.0f;
    } else if (!lastWeather) {
        currentWeatherPct = 1.0f;
    } else {
        currentWeatherPct = GetHoursSinceWeatherUpdate() / currentWeather->GetTransitionHours();
    }

    if (flags & kAccelerate) {
        currentWeatherPct = (currentWeatherPct - accelerateStartPct) * (g_weatherTransAccel209e730.GetFloat() + 1.0f) + accelerateStartPct;
    }

    const bool transitioning = lastWeather || (flags & (kWeatherChanged | kWeatherFlag2));
    if (currentWeatherPct > 1.0f) {
        flags &= ~kAccelerate;
        lastWeather = nullptr;
        currentWeatherPct = 1.0f;
        accelerateStartPct = 0.0f;
    }

    if (transitioning) {
        Function4190c0();
        SetFlagBits(flags, kInTransition, currentWeather && lastWeather);
    } else {
        flags &= ~kInTransition;
    }

    Function415660();
    flags &= ~(kReleaseWeatherOverride | kFastTravel);
}
