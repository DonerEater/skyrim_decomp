// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2dd7d0 TESObjectREFR::TESObjectREFR
// CI hash: 0x2dd7d0 ??0TESObjectREFR@@QEAA@XZ
// Adapted bodies: TESObjectREFR::TESObjectREFR, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_o2.cpp (CC0-1.0).
#include "TESObjectREFR_2dd7d0.h"

constexpr std::uint32_t kLoadingBit = 2;

// guess: tells whether this thread is loading references.
inline bool IsLoading()
{
    return ((t_loadFlags >> kLoadingBit) & 1) != 0;
}

// Sets a new reference to its starting values.
inline void TESObjectREFR::InitializeData()
{
    TESBoundObject* const object = data.objectReference;
    std::memset(&data, 0, sizeof(data));
    data.objectReference = object;
    refScale = kFullScale;
    if (loadedData) {
        loadedData->relevantWater = nullptr;
        loadedData->waterHeight = -FLT_MAX;
    }
    if (!gSaveLoadGame_3223e18 || !IsLoading()) {
        SetUp2f65b0();
    }
}

// Makes an empty reference and files it under a handle.
TESObjectREFR::TESObjectREFR() :
    inventoryChanges(nullptr), modelState(0)
{
    BSPointerHandleManagerInterface<TESObjectREFR>::CreateHandle(this);
    formType = kReferenceType;
    loadedData = nullptr;
    InitializeData();
    data.objectReference = nullptr;
    parentCell = nullptr;
    preDestroyed = false;
}
