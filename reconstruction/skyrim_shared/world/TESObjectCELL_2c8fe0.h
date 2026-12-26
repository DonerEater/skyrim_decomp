// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through IntSeenData_666870.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData, BaseExtraList, PresenceBitfield, presence, ExtraDataList, _lock, TESFullName, fullName, TESObjectCELL, cellFlags, cellGameFlags, extraList, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellFlags, GetIntSeenSection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function16e590, Function16e5c0, a_data, kInterior, a_x, a_y, a_create, unk30, unk44: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/TESForm.h"
#include "unmapped/leaves/IntSeenData_666870.h"

class BSExtraData;

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

// The extra data of a cell, as far as the seen sections need it.
class ExtraDataList : public BaseExtraList
{
public:
    SeenData* Function16e590();                  // callee at 0x16e590
    void      Function16e5c0(SeenData* a_data);  // callee at 0x16e5c0

    std::uint32_t _lock[2];  // 18, the lock for readers and writers
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint64_t fullName;  // 08
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum CellFlags : std::uint16_t
    {
        kInterior = 1 << 0
    };

    IntSeenData* GetIntSeenSection(std::int8_t a_x, std::int8_t a_y, bool a_create);  // compared: 0x2c8fe0

    std::uint64_t unk30[2];       // 30
    std::uint16_t cellFlags;      // 40
    std::uint16_t cellGameFlags;  // 42
    std::uint32_t unk44;          // 44
    ExtraDataList extraList;      // 48
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "TESObjectCELL::extraList offset");
