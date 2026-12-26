// Source exposure: mixed (community declarations; sibling sources; merged units; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_3_o2.cpp:45
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraRefrPath, ExtraRefrPath::~ExtraRefrPath, ExtraRefrPath::GetType, PATH_TYPE, startPos, startTangent, startEuler, goalPos, goalTangent, goalEuler, speed, maxRotSpeed, currentParameter, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_buffer, pathType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../saveload/BGSLoadGameBuffer_18bda0.h"
#include "ExtraDataList_6b3a20.h"

class ExtraRefrPath : public BSExtraData
{
public:
    enum class PATH_TYPE : std::uint32_t
    {
    };

    ~ExtraRefrPath() override;               // 00
    ExtraDataType GetType() const override;  // 01

    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPoint3  startPos;          // 10
    NiPoint3  startTangent;      // 1C
    NiPoint3  startEuler;        // 28
    NiPoint3  goalPos;           // 34
    NiPoint3  goalTangent;       // 40
    NiPoint3  goalEuler;         // 4C
    float     speed;             // 58
    float     maxRotSpeed;       // 5C
    float     currentParameter;  // 60
    PATH_TYPE type;              // 64
};
static_assert(sizeof(ExtraRefrPath) == 0x68, "ExtraRefrPath size");
