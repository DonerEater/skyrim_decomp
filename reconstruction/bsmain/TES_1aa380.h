// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol file; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GridCellArray, gridCells, currentGridX, currentGridY, interiorCell: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentCell: SYMBOLS(fo4-pdb)
// PositionPlayerEvent_1aa380, type, kPre, kPost, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there PositionPlayerEvent and its EVENT_TYPE
// TES_1aa380, TESBase_1aa380, PositionPlayerSink_1aa380, unk08, unk70, unk80, unkB8: GUESS(low) STANDIN
// GetCellAtGrid, CellHelper_1b5930, Worker_219e5b8, Worker_219e5b8::Function205410, Worker_219e5b8::Function2050e0, g_worker_219e5b8, g_flag_219e5f6, g_leaf_31a57b8, a_x, a_y, a_event, a_source, a_cell, a_interior, a_gridCells: GUESS(low)
// LeafForward2a2020: from unmapped/leaves/LeafForward2a2020.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/leaves/LeafForward2a2020.h"

class TESObjectCELL;
class GridCellArray;

struct PositionPlayerEvent_1aa380
{
    enum : std::int32_t
    {
        kPre = 0,
        kPost = 3,
    };

    std::int32_t type;  // 00
};

struct Worker_219e5b8
{
    void Function205410();
    void Function2050e0();
};

extern Worker_219e5b8* g_worker_219e5b8;
extern bool g_flag_219e5f6;
extern LeafForward2a2020* g_leaf_31a57b8;

void CellHelper_1b5930(TESObjectCELL* a_cell, TESObjectCELL* a_interior, GridCellArray* a_gridCells);

// The leading part of the owner, up to the event sink.
struct TESBase_1aa380
{
    virtual ~TESBase_1aa380();

    std::uint8_t unk08[0x60];
};

// The position-player event sink the owner embeds.
struct PositionPlayerSink_1aa380
{
    virtual ~PositionPlayerSink_1aa380();
    virtual std::int32_t ProcessEvent(const PositionPlayerEvent_1aa380* a_event, void* a_source);
};

class TES_1aa380 : public TESBase_1aa380, public PositionPlayerSink_1aa380
{
public:
    std::int32_t ProcessEvent(const PositionPlayerEvent_1aa380* a_event, void* a_source) override;  // compared: 0x1aa380

    TESObjectCELL* GetCurrentCell()
    {
        if (interiorCell) {
            return interiorCell;
        }
        if (currentGridX != 0x7FFFFFFF && currentGridY != 0x7FFFFFFF) {
            return GetCellAtGrid(currentGridX, currentGridY);
        }
        return nullptr;
    }

    TESObjectCELL* GetCellAtGrid(std::int32_t a_x, std::int32_t a_y);

    std::uint8_t unk70[0x8];
    GridCellArray* gridCells;     // 78
    std::uint8_t unk80[0x30];
    std::int32_t currentGridX;    // B0
    std::int32_t currentGridY;    // B4
    std::uint8_t unkB8[0x8];
    TESObjectCELL* interiorCell;  // C0
};
static_assert(offsetof(TES_1aa380, gridCells) == 0x78, "grid cells offset");
static_assert(offsetof(TES_1aa380, currentGridX) == 0xB0, "grid offset");
static_assert(offsetof(TES_1aa380, interiorCell) == 0xC0, "interior cell offset");
