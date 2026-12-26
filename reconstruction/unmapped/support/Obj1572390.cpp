// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1572390 Obj1572390::AddSphere
// CI hash: 0x1572390 ?AddSphere@Obj1572390@@QEAAXMPEBX00I@Z
// Adapted bodies: none
#include "Obj1572390.h"

// Adds a sphere of the given radius to the shapes that are being built.
void Obj1572390::AddSphere(float a_radius, const void* a_center, const void* a_colour, const void* a_options, std::uint32_t a_detail)
{
    BSSphereConstructor sphere(a_radius, a_detail);
    AddShape(sphere, a_center, a_colour, a_options);
}
