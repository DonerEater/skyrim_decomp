// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the structs follow the merged header skyrim/ai/combat/CombatCoverLocation_816230.h, the stream classes the merged skyrim/ai/BGSProcedureFlightGrabExecState_46e340.h, SavePoint skyrim/ai/combat/CombatCoverSearch_814330 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT), and SaveSpot and the order of the members the load side in skyrim/ai/combat/CombatCoverLocation_814d90.h of the open pull request 4687 (commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPlace_814900, CombatSpot_814900, CombatCover_814900, place, spot, unk00, unk08, unk10, unk20, unk24, unk3C, unk48, unk54: GUESS(low) STANDIN; the names of the merged CombatCoverLocation_816230.h; declared again because that header has no save function and does not type the navmesh info; unk24 holds the two points that are unk24 and unk30 there
// CombatCover_814900::SaveGame, SaveSpot, SaveNavmesh, SavePoint, a_stream, a_spot, a_info, a_point, a_buffer, formID, stream: GUESS(low); invented names
// BSNavmeshInfo, navMeshID, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24); from generated/crashlogger_pdb/types/BSNavmeshInfo.h
// BSPathingStreamWrite, PathingStreamSaveGame: EXE_RTTI STANDIN; declared again because the merged BGSProcedureFlightGrabExecState_46e340.h and CombatPathT.h, which declare the constructor, give the slots used here no parameters
// BSPathingStreamWrite::Slot00 to BSPathingStreamWrite::Slot0A, PathingStreamSaveGame::Slot00 to PathingStreamSaveGame::Slot0A: GUESS(low); virtual slots whose names are unknown
// BSPathingStreamWrite::WriteUInt, BSPathingStreamWrite::WriteUInt16, BSPathingStreamWrite::WriteNumericID, PathingStreamSaveGame::WriteUInt, PathingStreamSaveGame::WriteUInt16, PathingStreamSaveGame::WriteNumericID, PathingStreamSaveGame::PathingStreamSaveGame, PathingStreamSaveGame::~PathingStreamSaveGame, PathingStreamSaveGame::buffer, a_value, a_id: GUESS(low); slots 5, 6 and 0xB
// BGSSaveGameBuffer: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/BSNavmeshInfo.h"
#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

// Writes pathing data; the first twelve slots are pure in this base.
class BSPathingStreamWrite
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool WriteUInt(std::uint32_t a_value) = 0;  // 05
    virtual bool WriteUInt16(std::uint16_t a_value) = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool WriteNumericID(std::uint32_t a_id) = 0;  // 0B
};

// A pathing stream that writes into a save buffer.
class PathingStreamSaveGame : public BSPathingStreamWrite
{
public:
    explicit PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x7ac290
    ~PathingStreamSaveGame();                                      // compared callee: 0x7ac2b0

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool WriteUInt(std::uint32_t a_value) override;  // 05
    bool WriteUInt16(std::uint16_t a_value) override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool WriteNumericID(std::uint32_t a_id) override;  // 0B

    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(offsetof(PathingStreamSaveGame, buffer) == 0x08, "PathingStreamSaveGame::buffer offset");

// Writes the three coordinates of a point.
inline void SavePoint(BGSSaveGameBuffer* a_buffer, const NiPoint3& a_point)
{
    a_buffer->SaveDataEndian(&a_point, sizeof(NiPoint3), sizeof(float), 0);
}

// guess: a spot in the navigation data, by the info of a navmesh and an index into that navmesh.
struct CombatPlace_814900
{
    BSNavmeshInfo* unk00;  // 00
    std::uint16_t  unk08;  // 08
};

// guess: that spot with a value of its own.
struct CombatSpot_814900
{
    CombatPlace_814900 place;  // 00
    std::uint32_t      unk10;  // 10
};
static_assert(offsetof(CombatSpot_814900, unk10) == 0x10, "CombatSpot_814900::unk10 offset");

// Writes the identifier of a navmesh, where zero stands for none.
inline void SaveNavmesh(BSPathingStreamWrite& a_stream, const BSNavmeshInfo* a_info)
{
    std::uint32_t formID = 0;
    if (a_info) {
        formID = a_info->navMeshID;
    }
    a_stream.WriteNumericID(formID);
}

// Writes the navmesh, then the index and the value.
inline void SaveSpot(BSPathingStreamWrite& a_stream, const CombatSpot_814900& a_spot)
{
    SaveNavmesh(a_stream, a_spot.place.unk00);
    a_stream.WriteUInt16(a_spot.place.unk08);
    a_stream.WriteUInt(a_spot.unk10);
}

// The cover that a combat cover location stands for.
struct CombatCover_814900
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x813350

    std::uint8_t      unk00[4];  // 00
    CombatSpot_814900 spot;      // 08
    std::uint32_t     unk20;     // 20
    NiPoint3          unk24[2];  // 24, written in one go
    NiPoint3          unk3C;     // 3C
    NiPoint3          unk48;     // 48
    float             unk54;     // 54
};
static_assert(offsetof(CombatCover_814900, unk20) == 0x20, "CombatCover_814900::unk20 offset");
static_assert(offsetof(CombatCover_814900, unk3C) == 0x3C, "CombatCover_814900::unk3C offset");
static_assert(offsetof(CombatCover_814900, unk54) == 0x54, "CombatCover_814900::unk54 offset");
static_assert(sizeof(CombatCover_814900) == 0x58, "CombatCover_814900 size");
