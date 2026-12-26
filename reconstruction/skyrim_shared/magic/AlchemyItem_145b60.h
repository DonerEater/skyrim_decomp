// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the calls that set up the base parts, the offsets and the order follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_o2.cpp:814
// Adapted bodies: AlchemyItem::InitItemImpl from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_o2.cpp:814 (CC0-1.0)
// AlchemyItem::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, MagicItem, AlchemyItem, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_formID, a_file, IsInitialized, sourceFiles, formFlags, formID, inGameFormFlags, formType, weight, equipSlot, data, pickupSound, putdownSound, costOverride, addictionItem, addictionChance, consumptionSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, BaseFormComponent, BGSSoundDescriptorForm, TESModelTextureSwap, TESIcon, BGSMessageIcon, TESWeightForm, BGSEquipType, BGSDestructibleObjectForm, BGSPickupPutdownSounds, GetFile_1e5ae0, a_index, AddCompileIndex_1e6d00, LookupByID_1e5860, LookupByID_559a10, unk20, Init_1ed110, a_owner, unk08, ResolveEquipSlot_1d7240, Init_1d2dc0, Init_1db770, itemFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

// Only the virtual functions this unit needs are declared; the ones between them are left out.
class TESForm
{
public:
    virtual ~TESForm();           // 00
    virtual void InitItemImpl();  // 13

    TESFile* GetFile_1e5ae0(std::int32_t a_index) const;
    static void AddCompileIndex_1e6d00(std::uint32_t& a_formID, TESFile* a_file);
    static TESForm* LookupByID_1e5860(std::uint32_t a_formID);

    bool IsInitialized() const { return (formFlags & 8) != 0; }

    TESFile* const* sourceFiles;    // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B[5];          // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class SpellItem : public TESForm
{
};

class BGSSoundDescriptorForm : public TESForm
{
public:
    static BGSSoundDescriptorForm* LookupByID_559a10(std::uint32_t a_formID);
};

// Only the members this function reaches are declared in the classes below.
class MagicItem : public TESForm
{
public:
    void InitItemImpl() override;  // 13

    std::uint8_t unk20[0x70];  // 20
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    void Init_1ed110(TESForm* a_owner);

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESIcon : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class TESWeightForm : public BaseFormComponent
{
public:
    float weight;         // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSEquipType : public BaseFormComponent
{
public:
    void ResolveEquipSlot_1d7240(TESForm* a_owner);

    TESForm* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void Init_1d2dc0(TESForm* a_owner);

    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    void Init_1db770(TESForm* a_owner);

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

// A potion, poison or food item.
class AlchemyItem : public MagicItem,
                    public TESModelTextureSwap,
                    public TESIcon,
                    public BGSMessageIcon,
                    public TESWeightForm,
                    public BGSEquipType,
                    public BGSDestructibleObjectForm,
                    public BGSPickupPutdownSounds
{
public:
    void InitItemImpl() override;  // compared: 0x145b60; slot 13

    std::int32_t costOverride;                 // 138
    std::uint32_t itemFlags;                   // 13C
    SpellItem* addictionItem;                  // 140
    float addictionChance;                     // 148
    std::uint32_t unk14C;                      // 14C
    BGSSoundDescriptorForm* consumptionSound;  // 150
};
static_assert(offsetof(AlchemyItem, addictionItem) == 0x140, "AlchemyItem::addictionItem offset");
static_assert(offsetof(AlchemyItem, consumptionSound) == 0x150, "AlchemyItem::consumptionSound offset");
