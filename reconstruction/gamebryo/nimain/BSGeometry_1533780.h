// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations only; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry, BSTriShape: STANDIN EXE_RTTI; partial views, their own virtual functions are not declared
// modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiAVObject_675110.h"

// Partial view: the members after the bound are not declared.
class BSGeometry : public NiAVObject
{
public:
    NiBound modelBound;  // 110
};
static_assert(offsetof(BSGeometry, modelBound) == 0x110, "BSGeometry modelBound offset");

class BSTriShape : public BSGeometry
{
};
