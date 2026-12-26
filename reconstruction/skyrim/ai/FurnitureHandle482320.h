// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing; public Fallout: New Vegas and Fallout 3 sibling decompilations named in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: declared in skyrim_shared/refs/BSPointerHandleLookup.h
// TESForm482320, FurnitureRef482320: GUESS(low) STANDIN; partial views of TESForm and TESObjectREFR
// DataHandler482320, IsClearingData, singleton: GUESS(low) STANDIN; partial view of TESDataHandler
// Actor482320, unk08, FreeMarker, a_marker, a_unk2, a_unk3, a_unk4, a_out: GUESS(low) STANDIN
// CreateRefHandle: GUESS(low) STANDIN; the name the merged unit skyrim/magic/CommandEffect_5c4b10.h uses
// kNullHandle: CRASHLOGGER_PDB(59818@2026.10.24); as unmapped/support/FreeFunction_442b40.h names it
// FurnitureHandle482320, FurnitureHandle482320::operator=, a_furniture, HeldFurniture482320: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor482320;

class TESForm482320
{
public:
    virtual ~TESForm482320();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm482320) == 0x20, "TESForm size");

// The piece of furniture whose marker is in use.
class FurnitureRef482320 : public TESForm482320, public BSHandleRefObject
{
public:
    // Gives a marker of the furniture free again. The meaning of the last three arguments is not known.
    void FreeMarker(std::uint32_t a_marker, Actor482320* a_unk2, bool a_unk3, bool a_unk4);  // callee at 0x2ff520
};

class DataHandler482320
{
public:
    bool IsClearingData();  // callee at 0x1c2280

    static DataHandler482320* singleton;  // data at 0x219ded8
};

// The handle of a piece of furniture. Assigning no furniture gives the null handle.
class FurnitureHandle482320 : public BSPointerHandle<FurnitureRef482320>
{
public:
    FurnitureHandle482320& operator=(FurnitureRef482320* a_furniture);
};
static_assert(sizeof(FurnitureHandle482320) == 0x4, "handle size");

extern const FurnitureHandle482320 kNullHandle;  // data at 0x219e55c

void CreateRefHandle(FurnitureHandle482320& a_out, FurnitureRef482320* a_furniture);  // callee at 0x17e4b0

inline FurnitureHandle482320& FurnitureHandle482320::operator=(FurnitureRef482320* a_furniture)
{
    if (a_furniture)
    {
        CreateRefHandle(*this, a_furniture);
    }
    else
    {
        *this = kNullHandle;
    }
    return *this;
}

// The furniture a handle names, held for as long as this lives.
using HeldFurniture482320 = BSPointerHandleSmartPointer<HandleManager17ebe0<FurnitureRef482320>>;
