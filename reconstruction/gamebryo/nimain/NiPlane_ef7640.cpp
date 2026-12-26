// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts; the public Fallout 4 sibling, named by the origin check only).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiPlane::LoadBinary, NiPlane::SaveBinary (the form of the sibling NiSphere bodies), treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niplane.cpp:34
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niplane.cpp:44
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef7640 NiPlane::LoadBinary
// 0xef76a0 NiPlane::SaveBinary
// CI hash: 0xef7640 ?LoadBinary@NiPlane@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xef76a0 ?SaveBinary@NiPlane@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPlane_ef7640.h"

// Loads the stored fields from the stream, in file order.
void NiPlane::LoadBinary(NiStream& a_stream)
{
    normal.LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, constant);
}

// Saves the stored fields to the stream, in file order.
void NiPlane::SaveBinary(NiStream& a_stream)
{
    normal.SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, constant);
}
