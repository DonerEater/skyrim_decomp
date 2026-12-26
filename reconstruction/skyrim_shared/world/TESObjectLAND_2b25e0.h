// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, TESChildCell, OBJ_LAND: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectLAND ends after its flags here
// TESChildCell::GetSaveParentCell, TESObjectLAND::data, OBJ_LAND::flags, OBJ_LAND::Flag, OBJ_LAND::kVertexNormals_HeightMap, OBJ_LAND::kVertexColors, OBJ_LAND::kLayers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::Function2b25e0: GUESS(low)
// TESForm, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first from skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESObjectCELL;

class TESChildCell
{
public:
    virtual ~TESChildCell();                     // 00
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

struct OBJ_LAND
{
    enum Flag : std::uint32_t
    {
        kVertexNormals_HeightMap = 1 << 0,
        kVertexColors = 1 << 1,
        kLayers = 1 << 2
    };

    std::uint32_t flags;  // 0
};
static_assert(sizeof(OBJ_LAND) == 0x4, "OBJ_LAND size");

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    // Tells whether the land record has any heights, layers or colors.
    bool Function2b25e0() const;  // compared: 0x2b25e0

    OBJ_LAND data;  // 28
};
static_assert(offsetof(TESObjectLAND, data) == 0x28, "land data offset");
