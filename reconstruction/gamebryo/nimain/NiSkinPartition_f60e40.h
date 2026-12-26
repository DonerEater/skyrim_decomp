// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// numPartitions, partitions, vertexCount: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateDeepCopy_edca40: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// NiSkinPartition_f60e40, NiObject_f60e40, Partition_f60e40, Function_f60e40, Build_f602e0, Assign_f60d00, a_arg1, a_arg2, a_out, a_kind, a_partitions, a_count, a_data, a_dataCount, a_vertexCount: STANDIN GUESS(low)
// clone, copy, data, dataCount: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct Partition_f60e40;

void Build_f602e0(std::uint32_t a_kind, std::uint32_t a_vertexCount, Partition_f60e40* a_partitions, std::uint32_t a_count,
    float a_arg1, float a_arg2, void** a_data, std::uint32_t* a_dataCount);

// The common base of the scene objects: only the copy the function asks for.
struct NiObject_f60e40 : NiRefObject
{
    void CreateDeepCopy_edca40(NiPointer<NiObject_f60e40>& a_out);
};

struct NiSkinPartition_f60e40 : NiObject_f60e40
{
    void Assign_f60d00(void* a_data, std::uint32_t a_dataCount, std::uint32_t a_vertexCount);
    void Function_f60e40(float a_arg1, float a_arg2, NiPointer<NiSkinPartition_f60e40>& a_out);

    std::uint32_t     numPartitions;  // 10
    Partition_f60e40* partitions;     // 18
    std::uint32_t     vertexCount;    // 20
};
