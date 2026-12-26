// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Inventory3DManager, loadTask, loadedModels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ModelNode, LoadedModel, SmallModelArray, ChangeModelScale, GetData, GetLast, SetScale, a_change, a_scale, capacity, data, heap, isLocal, localData, model, scale, size, unk00, unk18, unk0000, unk0150: GUESS(low); the views are those of Inventory3DManager_93e430.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

// The scene node of a model.
struct ModelNode
{
    // Sets the scale without its sign.
    void SetScale(float a_scale) { scale = std::fabs(a_scale); }

    std::uint8_t unk00[0x78];  // 00
    float        scale;        // 78
};

// A model that is shown.
struct LoadedModel
{
    std::uint8_t  unk00[0x10];  // 00
    ModelNode*    model;        // 10
    std::uint64_t unk18;        // 18
};

// An array that keeps up to seven models in itself.
struct SmallModelArray
{
    // Gives the models, wherever they are kept.
    LoadedModel* GetData() { return isLocal ? data.localData : data.heap; }
    // Gives the last model; there has to be one.
    LoadedModel& GetLast() { return GetData()[size - 1]; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        LoadedModel* heap;
        LoadedModel  localData[7];
    } data;              // 08
    std::uint32_t size;  // E8
};
static_assert(offsetof(SmallModelArray, size) == 0xE8, "SmallModelArray::size offset");

class Inventory3DManager
{
public:
    // Adds to the scale of the last model.
    void ChangeModelScale(float a_change);  // compared: 0x93e480

    std::uint8_t    unk0000[0x60];  // 000
    SmallModelArray loadedModels;   // 060
    std::uint64_t   unk0150;        // 150
    void*           loadTask;       // 158
};
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "Inventory3DManager::loadTask offset");
