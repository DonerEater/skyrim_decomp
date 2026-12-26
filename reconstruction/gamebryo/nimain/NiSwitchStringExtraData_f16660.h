// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; names from a sibling symbol file through NiBooleanExtraData_f0fd60.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSwitchStringExtraData: EXE_RTTI
// SetValue, m_ppcData, m_uiSize, m_iIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_size, a_data, a_index, a_cloning, a_dest, operator new: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_5_f4.cpp:11
// Adapted bodies: NiSwitchStringExtraData::NiSwitchStringExtraData
// Partial declaration for this unit: the units of 0xf16820, 0xf16b00 and 0xf16fb0 still keep their own, and the one of 0xf16820 declares CopyMembers without the cloning parameter (open R1 work).
#pragma once

#include "gamebryo/nimain/NiBooleanExtraData_f0fd60.h"
#include "gamebryo/nimain/NiTMallocInterface_fa3d20.h"

// A list of strings with the index of the chosen one.
class NiSwitchStringExtraData : public NiExtraData
{
public:
    // The engine heap; the clone tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSwitchStringExtraData()
    {
        m_ppcData = nullptr;
        m_uiSize = 0;
        m_iIndex = -1;
    }

    // Takes copies of the strings.
    NiSwitchStringExtraData(std::uint32_t a_size, const char** a_data, std::int32_t a_index);

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void CopyMembers(NiSwitchStringExtraData* a_dest, NiCloningProcess& a_cloning);
    void SetValue(std::uint32_t a_size, const char** a_data, std::int32_t a_index);

    std::uint32_t m_uiSize;   // 18
    char**        m_ppcData;  // 20
    std::int32_t  m_iIndex;   // 28
};
static_assert(sizeof(NiSwitchStringExtraData) == 0x30, "the allocation size the clone requests");
