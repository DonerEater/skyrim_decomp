// Source exposure: mixed (community headers; run-time type names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the default values, the limits taken from the parent and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x257590 TESRegionObject::TESRegionObject
// CI hash: 0x257590 ??0TESRegionObject@@QEAA@PEAV0@PEAVTESForm@@F@Z
// Adapted bodies: TESRegionObject::TESRegionObject from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_4_f5.cpp:65 (CC0-1.0)
#include "TESRegionObject_257590.h"

// Places a form with the default settings. Without a radius, half the diagonal of the form is used.
TESRegionObject::TESRegionObject(TESRegionObject* a_parent, TESForm* a_form, std::int16_t a_radius)
{
    form = a_form;
    data.density = 30.0f;
    data.clustering = 0;
    data.minSlope = 0;
    data.maxSlope = 90;
    data.flags = 0;
    data.parentIndex = 512;
    data.minHeight = 0.0f;
    data.maxHeight = kNoHeightLimit;
    data.sink = 0.0f;
    data.sinkVariance = 0.0f;
    data.sizeVariance = 0.0f;
    data.angleX = 0;
    data.angleY = 0;
    data.angleZ = 0;
    data.color = 0xffffff;
    if (a_radius >= 0) {
        data.radius = a_radius;
    } else {
        data.radius = static_cast<std::uint16_t>(GetFormDiagonal(a_form) * 0.5f);
    }
    children = new TESRegionObjectList(true);
    parent = a_parent;
    ConstrainData();
}
