// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSFixedString.h and skyrim_shared/inventory/InventoryChanges.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSFixedString: declared and labelled in the included bscore/BSFixedString.h
// InventoryEntryData, object, extraLists, BSSimpleList, item, next, ExtraDataList, TESBoundObject: declared and labelled in the included skyrim_shared/inventory/InventoryChanges.h
// displayName, displayNameText, ownerQuest, ownerInstance, temperFactor, customNameLength, GetType, IsNotEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData_229670, BSExtraData_229670, ExtraTextDisplayData_229670: GUESS(low) STANDIN; InventoryEntryData_229670 is the shared InventoryEntryData with this unit's method
// GetDisplayName, GetExtraTextDisplayData_162e90, HasType_2410c0, GetTemper_1648c0, AddExtra_17e0e0, GetFullName_1e8460, g_unk_20acda0, kExtraHealth, a_list, a_type, a_extra, a_object, a_temperFactor, a_form, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/inventory/InventoryChanges.h"

class BGSMessage;
class TESQuest;

// guess: the extra data kind that holds an item's condition.
constexpr std::uint32_t kExtraHealth = 0x25;

// One entry of an extra data list. The shared BSExtraData keeps next inside filler, so this unit has its own view.
class BSExtraData_229670
{
public:
    BSExtraData_229670() : next(nullptr) {}
    virtual ~BSExtraData_229670();                                       // 00
    virtual std::uint32_t GetType() const;                               // 01
    virtual bool IsNotEqual(const BSExtraData_229670* a_rhs) const;      // 02

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    BSExtraData_229670* next;  // 08
};

// The extra record that carries a custom item name. The shared ExtraTextDisplayData differs in the type and
// order of its members, so this unit has its own view.
class ExtraTextDisplayData_229670 : public BSExtraData_229670
{
public:
    ExtraTextDisplayData_229670() :
        displayNameText(nullptr), ownerQuest(nullptr), ownerInstance(-1), temperFactor(1.0f), customNameLength(0)
    {
    }
    ~ExtraTextDisplayData_229670() override;                           // 00
    std::uint32_t GetType() const override;                            // 01
    bool IsNotEqual(const BSExtraData_229670* a_rhs) const override;   // 02

    const char* GetDisplayName(TESBoundObject* a_object, float a_temperFactor);  // callee at 0x189740

    BSFixedString displayName;       // 10
    BGSMessage* displayNameText;     // 18
    TESQuest* ownerQuest;            // 20
    std::int32_t ownerInstance;      // 28
    float temperFactor;              // 2C
    std::uint16_t customNameLength;  // 30
};
static_assert(offsetof(ExtraTextDisplayData_229670, customNameLength) == 0x30, "customNameLength offset");
static_assert(sizeof(ExtraTextDisplayData_229670) == 0x38, "ExtraTextDisplayData_229670 size");

// Methods of ExtraDataList that the shared header does not declare; written as free functions taking the list.
ExtraTextDisplayData_229670* GetExtraTextDisplayData_162e90(const ExtraDataList* a_list);  // callee at 0x162e90
bool HasType_2410c0(const ExtraDataList* a_list, std::uint32_t a_type);                    // callee at 0x2410c0
float GetTemper_1648c0(ExtraDataList* a_list);                                             // callee at 0x1648c0
BSExtraData_229670* AddExtra_17e0e0(ExtraDataList* a_list, BSExtraData_229670* a_extra);   // callee at 0x17e0e0

const char* GetFullName_1e8460(TESBoundObject* a_form);

// guess: the empty name.
extern const char* g_unk_20acda0;

// The shared InventoryEntryData with this unit's method. The CrashLogger name list gives this address a
// different (ExtraTextDisplayData) name; the body reads an inventory entry, so it is kept here.
class InventoryEntryData_229670 : public InventoryEntryData
{
public:
    const char* GetDisplayName();  // compared: 0x229670
};
static_assert(sizeof(InventoryEntryData_229670) == sizeof(InventoryEntryData), "adds no data");
