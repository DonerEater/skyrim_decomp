// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriStrips_f19670.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf19560 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19560 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@IGGPEAG3@Z
// 0xf19770 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19770 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@VNiPoint2@@@2@IGGPEAG2@Z
// 0xf19870 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19870 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@VNiPoint2@@@2@GGPEAG2@Z
// 0xf19960 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19960 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@IGGPEAG2@Z
// 0xf19a60 NiTriStrips_f19670::NiTriStrips_f19670
// CI hash: 0xf19a60 ??0NiTriStrips_f19670@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@GGPEAG2@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiTriStrips_f19560.h"

// Builds the data from vertices, normals, colours, texture coordinates and triangle strips and hands it to the base
// class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
    std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod,
        a_triangles, a_strips, a_stripLengths, a_stripLists))
{
}

// Builds the data from vertices, normals, texture coordinates and triangle strips and hands it to the base class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
    std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
    std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_normal, a_texture, a_nbtMethod,
        a_triangles, a_strips, a_stripLengths, a_stripLists))
{
}

// Builds the data from vertices, texture coordinates and triangle strips and hands it to the base class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_triangles, std::uint16_t a_strips,
    std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_texture, a_triangles, a_strips,
        a_stripLengths, a_stripLists))
{
}

// Builds the data from vertices, normals, colours and triangle strips and hands it to the base class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
    std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
    std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_normal, a_color, a_nbtMethod,
        a_triangles, a_strips, a_stripLengths, a_stripLists))
{
}

// Builds the data from vertices, colours and triangle strips and hands it to the base class.
NiTriStrips_f19670::NiTriStrips_f19670(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiColorA> a_color, std::uint16_t a_triangles, std::uint16_t a_strips,
    std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeom_f17ca0(new NiTriStripsData_f18a70(a_vertices, a_vertex, a_color, a_triangles, a_strips,
        a_stripLengths, a_stripLists))
{
}
