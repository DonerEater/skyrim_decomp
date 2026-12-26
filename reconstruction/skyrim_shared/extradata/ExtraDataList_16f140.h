// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraHavok, ExtraHavok::GetType, ExtraHavok::world, ExtraHavok::cellMopp, CellMopp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_4_f4.cpp:727
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>

#include "BSExtraData_17e840.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../../bshavok/bhkWorld_104fca0.h"

class CellMopp;

class ExtraHavok : public BSExtraData
{
public:
    ExtraDataType GetType() const override;  // 01

    NiPointer<bhkWorld> world;     // 10
    CellMopp*           cellMopp;  // 18
};
static_assert(offsetof(ExtraHavok, world) == 0x10, "ExtraHavok::world offset");
static_assert(sizeof(ExtraHavok) == 0x20, "ExtraHavok size");
