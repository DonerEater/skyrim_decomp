// Source exposure: mixed (the pinned image listing; the CrashLogger PDB name of a caller; community declarations, sibling-build symbol names and CrashLogger PDB names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtendedMeshShapec58850: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpExtendedMeshShape, the class name of the caller 0xc573e0
// TriangleSubpartc58850, AddTriangleSubpart, embeddedSubpart, triangleSubparts, kOneEmbedded: GUESS(low) STANDIN
// unk00, unk10, unk20, unk28, unk30, unk38, unk40, unk48, unk4C, unk50, unk52, unk53, unk60, unk70, unk80, unk90, unkD0, unkE0, unkF0: GUESS(low); named by offset
// GrowingArray: from bshavok/GrowingArray_ab8fb0.h, labelled there; hkVector4: from bshavok/hkVector4.h, labelled there
// AddPart, MeshPartBasec588f0, MeshPartc588f0, HeapArrayc588f0, parts, unk01, unk02, unk08, unk12, unk18: GUESS(low) STANDIN; the caller 0xc57540 passes the same shape
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GrowingArray_ab8fb0.h"
#include "hkVector4.h"

// The fields follow the copy that the caller makes; their purposes are not known.
struct TriangleSubpartc58850
{
    std::uint64_t unk00[2];  // 00
    std::uint64_t unk10[2];  // 10
    std::uint64_t unk20;     // 20
    std::uint32_t unk28;     // 28
    const void*   unk30;     // 30
    std::int32_t  unk38;     // 38
    const void*   unk40;     // 40
    std::uint16_t unk48;     // 48
    std::int32_t  unk4C;     // 4C
    std::uint16_t unk50;     // 50
    std::uint8_t  unk52;     // 52
    std::uint8_t  unk53;     // 53
    hkVector4     unk60;     // 60
    hkVector4     unk70;     // 70
    hkVector4     unk80;     // 80
    hkVector4     unk90;     // 90
};
static_assert(sizeof(TriangleSubpartc58850) == 0xA0, "TriangleSubpartc58850 size");

// An array that starts empty and without storage.
template <class T>
struct HeapArrayc588f0 : public GrowingArray<T>
{
    HeapArrayc588f0()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// The fields that a mesh part starts with.
struct MeshPartBasec588f0
{
    MeshPartBasec588f0()
    {
        unk00 = 1;
        unk01 = 1;
        unk02 = 0;
        unk18 = nullptr;
        unk08 = nullptr;
        unk10 = 0;
        unk12 = 1;
    }

    std::uint8_t  unk00;  // 00
    std::uint8_t  unk01;  // 01
    std::uint16_t unk02;  // 02
    const void*   unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint16_t unk12;  // 12
    const void*   unk18;  // 18
};
static_assert(sizeof(MeshPartBasec588f0) == 0x20, "MeshPartBasec588f0 size");

// One part of the mesh.
struct MeshPartc588f0 : MeshPartBasec588f0
{
    std::uint64_t          unk20;      // 20
    HeapArrayc588f0<void*> unk28;      // 28
    float                  unk38[10];  // 38
};
static_assert(sizeof(MeshPartc588f0) == 0x60, "MeshPartc588f0 size");

class ExtendedMeshShapec58850
{
public:
    TriangleSubpartc58850& AddTriangleSubpart();  // compared: 0xc58850
    MeshPartc588f0&        AddPart();             // compared: 0xc588f0

    std::uint64_t                       unk00[6];          // 000
    TriangleSubpartc58850               embeddedSubpart;   // 030
    hkVector4                           unkD0;             // 0D0
    hkVector4                           unkE0;             // 0E0
    std::uint64_t                       unkF0[2];          // 0F0
    GrowingArray<TriangleSubpartc58850> triangleSubparts;  // 100
    GrowingArray<MeshPartc588f0>        parts;             // 110
};
static_assert(offsetof(ExtendedMeshShapec58850, triangleSubparts) == 0x100, "triangleSubparts offset");
static_assert(offsetof(ExtendedMeshShapec58850, parts) == 0x110, "parts offset");
