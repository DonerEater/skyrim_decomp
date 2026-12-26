// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout).
// Code origin: the body follows the merged bshavok/hkpSimpleConstraintContactMgr_b7dd60.cpp (CC0-1.0); the slot and the arguments come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb7dd80 hkpSimpleConstraintContactMgr::Functionb7dd80
// CI hash: 0xb7dd80 ?Functionb7dd80@hkpSimpleConstraintContactMgr@@QEAAX_KM00@Z
// Adapted bodies: hkpSimpleConstraintContactMgr::Functionb7dd60 from bshavok/hkpSimpleConstraintContactMgr_b7dd60.cpp (CC0-1.0)
#include "hkpSimpleConstraintContactMgr_b7dd80.h"

// Passes the call on to virtual slot 0x14 of the constraint data.
void hkpSimpleConstraintContactMgr::Functionb7dd80(std::uint64_t a_unk1, float a_unk2, std::uint64_t a_unk3, std::uint64_t a_unk4)
{
    GetConstraintData().Slot14(a_unk1, a_unk2, a_unk3, a_unk4);
}
