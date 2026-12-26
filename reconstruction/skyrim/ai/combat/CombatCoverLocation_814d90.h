// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling source names through the included merged headers; 2013 linker map names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout and the call of the reservation follow the merged units skyrim/ai/combat/CombatCoverLocation_816230 and skyrim/ai/combat/CombatCoverLocation_814a90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverLocation: EXE_RTTI STANDIN; the compared function is slot 4 of the vftable; declared again because the merged CombatCoverLocation_816230.h has a base without the load slot
// CombatCoverLocation::LoadGame: GUESS(low); it overrides CombatObject::LoadGame, which the community headers name
// CombatCoverReservation: SYMBOLS(tesv-2013-map) GUESS(medium) STANDIN; as in the merged CombatCoverLocation_816230.h; declared again because that header has not the function that is called here and defines the location with another base
// CombatCoverReservation::Function8127e0, a_location, reservation: GUESS(low)
// CombatPlace_814900, CombatSpot_814900, CombatCover_814900, place, spot, cover, flags, unk00, unk08, unk10, unk20, unk24, unk3C, unk48, unk54, unk68, unk6C, unk78, unk84, unk90, unk98: GUESS(low) STANDIN; the names of the merged CombatCoverLocation_816230.h; the three structs are declared again because that header defines the location with another base; unk24 holds the two points that are unk24 and unk30 there
// CombatCover_814900::LoadGame, ReadSpot, LoadPoint, a_stream, a_spot, a_point, a_buffer, formID, stream, map, g_combatManager3254a78: GUESS(low); the global is named as in the merged header CombatCoverLocation_816230.h
// LoadActorHandle442b40, a_handle: GUESS(low); Function442b40 in the merged unit unmapped/support/FreeFunction_442b40, which brings in its own buffer class
// CombatObject, CombatManager, CombatManager::unk30, BSNavmeshInfo, BSNavmeshInfoMap_4dcf90, GetNavmeshInfo, bsNavmeshInfoMapInstance, NiPoint3, BSPathingStreamRead, PathingStreamLoadGame, BGSLoadGameBuffer, LoadValue, ActorHandle: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/FreeFunction_4dcf90.h"
#include "../../ai/BGSProcedureDialogueActivateExecState_4634d0.h"
#include "CombatManager_852b90.h"
#include "CombatObject.h"

class CombatCoverLocation;

// Keeps track of which covers are taken.
class CombatCoverReservation
{
public:
    void Function8127e0(CombatCoverLocation* a_location);  // compared callee: 0x8127e0
};

// guess: the one combat manager, as in the merged header CombatCoverLocation_816230.h
extern CombatManager* g_combatManager3254a78;
static_assert(offsetof(CombatManager, unk30) == 0x30, "CombatManager::unk30 offset");

// Reads a saved form and stores the handle of the actor it is.
bool LoadActorHandle442b40(BGSLoadGameBuffer* a_buffer, ActorHandle* a_handle);  // compared callee: 0x442b40

// Reads the three coordinates of a point.
inline void LoadPoint(BGSLoadGameBuffer* a_buffer, NiPoint3& a_point)
{
    a_buffer->LoadDataEndian(&a_point, sizeof(NiPoint3), sizeof(float));
}

// A spot in the navigation data: a navmesh, by its info, and an index (a guess).
struct CombatPlace_814900
{
    BSNavmeshInfo* unk00;  // 00
    std::uint16_t  unk08;  // 08
};

// That spot with a value of its own.
struct CombatSpot_814900
{
    CombatPlace_814900 place;  // 00
    std::uint32_t      unk10;  // 10
};
static_assert(offsetof(CombatSpot_814900, unk10) == 0x10, "CombatSpot_814900::unk10 offset");

// Reads the navmesh info by its form identifier, where zero stands for none, then the index and the value.
inline void ReadSpot(BSPathingStreamRead& a_stream, CombatSpot_814900& a_spot)
{
    std::uint32_t formID = 0;
    a_stream.Slot0C(formID);
    if (formID != 0) {
        auto* const map = static_cast<BSNavmeshInfoMap_4dcf90*>(bsNavmeshInfoMapInstance);
        a_spot.place.unk00 = map->GetNavmeshInfo(formID);
    } else {
        a_spot.place.unk00 = nullptr;
    }
    a_stream.Slot06(a_spot.place.unk08);
    a_stream.Slot05(a_spot.unk10);
}

// The cover that a location stands for.
struct CombatCover_814900
{
    // Reads every member in order.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        LoadValue(a_buffer, unk00[0]);
        LoadValue(a_buffer, unk00[1]);
        LoadValue(a_buffer, unk00[2]);
        LoadValue(a_buffer, unk00[3]);
        PathingStreamLoadGame stream(a_buffer);
        ReadSpot(stream, spot);
        LoadValue(a_buffer, unk20);
        a_buffer->LoadDataEndian(unk24, sizeof(unk24), sizeof(float));
        LoadPoint(a_buffer, unk3C);
        LoadPoint(a_buffer, unk48);
        LoadValue(a_buffer, unk54);
    }

    std::uint8_t      unk00[4];  // 00
    CombatSpot_814900 spot;      // 08
    std::uint32_t     unk20;     // 20
    NiPoint3          unk24[2];  // 24, read in one go
    NiPoint3          unk3C;     // 3C
    NiPoint3          unk48;     // 48
    float             unk54;     // 54
};
static_assert(offsetof(CombatCover_814900, unk20) == 0x20, "CombatCover_814900::unk20 offset");
static_assert(offsetof(CombatCover_814900, unk3C) == 0x3C, "CombatCover_814900::unk3C offset");
static_assert(offsetof(CombatCover_814900, unk54) == 0x54, "CombatCover_814900::unk54 offset");
static_assert(sizeof(CombatCover_814900) == 0x58, "CombatCover_814900 size");

// A place to take cover.
class CombatCoverLocation : public CombatObject
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // 04, compared: 0x814d90

    CombatCover_814900 cover;  // 10
    ActorHandle        unk68;  // 68
    NiPoint3           unk6C;  // 6C
    NiPoint3           unk78;  // 78
    NiPoint3           unk84;  // 84
    std::uint32_t      unk90;  // 90
    std::uint32_t      flags;  // 94
    float              unk98;  // 98
};
static_assert(offsetof(CombatCoverLocation, cover) == 0x10, "CombatCoverLocation::cover offset");
static_assert(offsetof(CombatCoverLocation, unk68) == 0x68, "CombatCoverLocation::unk68 offset");
static_assert(offsetof(CombatCoverLocation, unk90) == 0x90, "CombatCoverLocation::unk90 offset");
static_assert(sizeof(CombatCoverLocation) == 0xA0, "CombatCoverLocation size");
