// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations only, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:1268 (the declaration of LoadGame)
// ExtraAttachedArrows3D, ExtraAttachedArrows3D::DataItem, arrow3D, timeStamp, source, ExtraAttachedArrows3D::data, nextStorage, oldestStorage, BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::LoadGame, apLoadGameBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function18ab60, a_buffer, unk2C: GUESS(low)
// BGSLoadFormBuffer, BSExtraData, BSTArray, NiAVObject, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../saveload/BGSLoadFormBuffer_5d84e0.h"
#include "ExtraDataList_2ff700.h"

class BGSProjectile;

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    struct DataItem
    {
        void Function18ab60(BGSLoadFormBuffer* a_buffer);  // callee at 0x18ab60; guess: loads one item

        NiPointer<NiAVObject> arrow3D;  // 00
        std::uint64_t timeStamp;        // 08
        BGSProjectile* source;          // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");

    void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);  // compared: 0x18a580

    BSTArray<DataItem> data;      // 10
    std::uint16_t nextStorage;    // 28
    std::uint16_t oldestStorage;  // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");
static_assert(offsetof(ExtraAttachedArrows3D, nextStorage) == 0x28, "ExtraAttachedArrows3D::nextStorage position");
