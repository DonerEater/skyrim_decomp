// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef430.cpp:246
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:141 resembles BGSChangeFlags::CheckFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectREFR::SaveGame, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef430.cpp (CC0-1.0).
// TESForm, TESBoundObject, TESObjectREFR, TESObjectREFR::SaveGame, ExtraDataList, OBJ_REFR, objectReference, extraList, refScale, Actor, InventoryChanges, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetContainerChanges, MakeInventoryChanges, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer, BGSLoadGameSubBuffer, BGSChangeFlags, CheckFlags, GetChangeFlags, GetBufferPosition, StartVariableSizedValue, SaveVariableSizedValue, SaveFormID, SaveAnimation, GetRawScale, IsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormView, GetFormFlag, GetFormTypeByte: GUESS(low)
// WriteForm1e5700, SaveExtra1749e0, GetSavedAnimation16fe90, SaveInventory23ea40, unk00, unk18, unk020, unk048, unk088, position, changeFlags, kActorType, kExtraFlagsActor, kExtraFlagsOther, kScale, kBaseObject, kInventory, kLeveledInventory, kAnimation: GUESS(low)
// flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

// The form header; the names of its members are those of the community headers.
class FormView : public TESForm
{
public:
    bool GetFormFlag(std::uint32_t a_bit) const { return ((*reinterpret_cast<const std::uint32_t*>(&unknown08[0x8]) >> a_bit) & 1) != 0; }
    std::uint8_t GetFormTypeByte() const { return unknown08[0x12]; }
};

class Actor;
class TESBoundObject;
class InventoryChanges;

// Says which parts of a form were changed.
struct BGSChangeFlags
{
    bool CheckFlags(std::uint32_t a_flags) const { return (flags & a_flags) != 0; }

    std::uint32_t flags;  // 0
};

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();

    void          SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_unused);  // callee at 0x639f00
    void          SaveFormID(const TESForm* a_form, std::uint32_t a_unused);                                                       // callee at 0x639b00
    std::uint32_t StartVariableSizedValue();                                                                                       // callee at 0x639c70
    void          SaveVariableSizedValue(std::uint32_t a_size, std::uint32_t a_position);                                          // callee at 0x639de0
    std::uint32_t GetBufferPosition() const { return position; }

    char*         buffer;    // 08
    std::uint32_t unk10;     // 10
    std::uint32_t position;  // 14
};
static_assert(offsetof(BGSSaveGameBuffer, position) == 0x14, "position offset");

#pragma pack(push, 1)
// The header of a saved form is stored without gaps.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    BGSChangeFlags GetChangeFlags() const { return changeFlags; }

    std::uint8_t   unk18[0x3];   // 18
    BGSChangeFlags changeFlags;  // 1B
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, changeFlags) == 0x1B, "changeFlags offset");

// An animation state that was loaded and not used yet.
class BGSLoadGameSubBuffer
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x638580

    void* buffer;  // 00
};

class ExtraDataList
{
public:
    void                  SaveExtra1749e0(BGSSaveFormBuffer* a_buffer);
    BGSLoadGameSubBuffer& GetSavedAnimation16fe90();

    std::uint8_t unk00[0x18];  // 00
};

class InventoryChanges
{
public:
    void SaveInventory23ea40(BGSSaveFormBuffer* a_buffer);
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
};

class TESObjectREFR : public FormView
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buffer) override;  // 0E

    void              WriteForm1e5700(BGSSaveFormBuffer* a_buffer);  // guess: the save function of the base class
    InventoryChanges* GetContainerChanges();                         // callee at 0x22b2c0
    InventoryChanges* MakeInventoryChanges();                        // callee at 0x22b2e0
    bool              SaveAnimation(BGSSaveFormBuffer* a_buffer);    // callee at 0x2fc3e0

    // The scale is stored in hundredths.
    float GetRawScale() const { return refScale * 0.01f; }

    const TESObjectREFR* IsActor() const { return GetFormTypeByte() == kActorType ? this : nullptr; }

    static constexpr std::uint8_t kActorType = 0x3E;

    std::uint8_t  unk020[0x20];  // 020
    OBJ_REFR      data;          // 040
    std::uint8_t  unk048[0x28];  // 048
    ExtraDataList extraList;     // 070
    std::uint8_t  unk088[0x10];  // 088
    std::uint16_t refScale;      // 098
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "refScale offset");
