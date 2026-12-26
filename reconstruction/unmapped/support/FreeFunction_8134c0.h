// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loaded record is CombatCover_814900 from reconstruction/skyrim/ai/combat/CombatCoverLocation_816230.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/Buffers/BGSLoadGameBuffer.cpp:200 (BGSLoadGameBuffer::LoadDataEndian, through the included header)
// BGSLoadGameBuffer::LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8134c0, Reader8134c0, Reader8134c0::buffer, Reader8134c0::ReadUnsigned32, Reader8134c0::ReadUnsigned16, Reader8134c0::ReadNavmeshID, Reader8134c0::Read, Reader8134c0::ReadID, NavmeshLookup8134c0, NavmeshLookup8134c0::Find, bsNavmeshInfoMapInstance: GUESS(low)
// Reader8134c0::Unk01, Reader8134c0::Unk02, Reader8134c0::Unk03, Reader8134c0::Unk04, Reader8134c0::Unk07, Reader8134c0::Unk08, Reader8134c0::Unk09, Reader8134c0::Unk0A, Reader8134c0::Unk0B, NavmeshLookup8134c0::Unk00, NavmeshLookup8134c0::Unk01: GUESS(low)
// a_cover, a_buffer, a_value, a_id, reader, navmeshID: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim/ai/combat/CombatCoverLocation_816230.h"
#include "../../skyrim_shared/pathfinding/BSNavmeshInfoMap.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

// A view of the typed reader over a load buffer: only the slots this unit calls are typed.
class Reader8134c0
{
public:
    explicit Reader8134c0(BGSLoadGameBuffer* a_buffer);  // callee at 0x7abae0, declared only
    virtual ~Reader8134c0();                             // callee at 0x7abb00, declared only
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void ReadUnsigned32(std::uint32_t& a_value);  // slot 5
    virtual void ReadUnsigned16(std::uint16_t& a_value);  // slot 6
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void ReadNavmeshID(std::uint32_t& a_value);  // slot 12

    // Reads a four-byte value.
    void Read(std::uint32_t& a_value) { ReadUnsigned32(a_value); }

    // Reads a two-byte value.
    void Read(std::uint16_t& a_value) { ReadUnsigned16(a_value); }

    // Reads the saved identifier of a navmesh.
    void ReadID(std::uint32_t& a_value) { ReadNavmeshID(a_value); }

    BGSLoadGameBuffer* buffer;  // 08
};

// A view of the navmesh information map: only the slot this unit calls is typed.
class NavmeshLookup8134c0
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void* Find(std::uint32_t a_id);  // slot 2
};

void Function8134c0(CombatCover_814900* a_cover, BGSLoadGameBuffer* a_buffer);  // compared: 0x8134c0
