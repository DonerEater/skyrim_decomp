// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the handle lookup is the one in the shared header.
// BSPointerHandle, NiPointer, BSHandleRefObject, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// MapCamera_996b90, Point3_996b90, Form_996b90, Refr_996b90, WorldSpace_996b90, RefrPointer_996b90, GetTargetPosition, AdjustPoint_30e1b0, g_defaultPosition_20ced88, x, y, z, position, unk08, unk30, refr, a_handle, a_point, a_flag, a_other: GUESS(low) STANDIN
// GetWorldSpace_2f3e00: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Point3_996b90
{
    Point3_996b90() {}
    Point3_996b90(const Point3_996b90& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Point3_996b90& operator=(const Point3_996b90& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

extern const Point3_996b90 g_defaultPosition_20ced88;  // data at 0x20ced88

struct Form_996b90
{
    virtual ~Form_996b90();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form_996b90) == 0x20, "Form_996b90 size");

struct WorldSpace_996b90
{
    void AdjustPoint_30e1b0(Point3_996b90* a_point, bool a_flag);  // callee at 0x30e1b0
};

// A placed reference; the reference count base follows the form part.
struct Refr_996b90 : Form_996b90, BSHandleRefObject
{
    WorldSpace_996b90* GetWorldSpace_2f3e00();  // callee at 0x2f3e00

    std::uint8_t unk30[0x24];  // 30
    Point3_996b90 position;    // 54
};
static_assert(offsetof(Refr_996b90, position) == 0x54, "Refr_996b90 position offset");

using RefrPointer_996b90 = BSPointerHandleSmartPointer<HandleManager17ebe0<Refr_996b90>>;

struct MapCamera_996b90
{
    Point3_996b90 GetTargetPosition(const BSPointerHandle<Refr_996b90>& a_handle);
};
