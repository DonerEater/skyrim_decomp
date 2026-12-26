// Source exposure: mixed (community declarations, CrashLogger name and local listing).
// Code origin: adapted CommonLibSSE-NG declarations and original slot lookup.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// GridCellArray, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk0C, length, cells, unk20, land3DAttached, GridCellArray::~GridCellArray, GridCellArray::KillAll, GridCellArray::SetCenter, GridCellArray::Detach, GridCellArray::ClearItem, GridCellArray::MoveItem, GridCellArray::SwapItem, GridArray::~GridArray, GridArray::DetachAll, GridArray::KillAll, GridArray::SetCenter, GridArray::Shift, GridArray::Detach, GridArray::ClearItem, GridArray::MoveItem, GridArray::SwapItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray::sub_1401D5440: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2bcef0, Contains, GetCellSlot: GUESS(low); direct cell call, grid bounds and slot lookup. The forwarded argument type is unknown.
#pragma once

#include <cstdint>

class TESObjectCELL
{
public:
    void Function2bcef0(void* a_arg);
};

class GridArray
{
public:
    virtual ~GridArray();  // 00
    virtual void DetachAll();  // 01
    virtual void KillAll();  // 02
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);  // 03
    virtual void Shift(std::int32_t a_x, std::int32_t a_y);  // 04
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 08
    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint32_t length;
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");

class GridCellArray : public GridArray
{
public:
    virtual ~GridCellArray();  // 00
    virtual void KillAll();  // 02
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);  // 03
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y);  // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y);  // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY);  // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY);  // 08
    void sub_1401D5440(void* a_arg, std::uint32_t a_x, std::uint32_t a_y);

    // Check both coordinates against the square grid.
    bool Contains(std::uint32_t a_x, std::uint32_t a_y) const
    {
        return a_x < length && a_y < length;
    }

    // Return the slot address, or null for coordinates outside the grid.
    TESObjectCELL** GetCellSlot(std::uint32_t a_x, std::uint32_t a_y) const
    {
        const std::uint32_t width = length;
        return Contains(a_x, a_y) ? &cells[width * a_x + a_y] : nullptr;
    }

    TESObjectCELL** cells;
    float unk20[3];
    bool land3DAttached;
};
static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray size");
