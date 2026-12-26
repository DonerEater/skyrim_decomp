// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names and symbol-file names through the included header unmapped/support/TESGlobal_3409a0.h; community declarations; a name from the New Vegas sibling; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ByteOrder, Swap: declared and labelled in the included bscore/ByteOrder.h
// TESFile, ReadData, isBigEndian, LoadStruct, TESBoundObject, BaseFormComponent, TESModel, LoadSubrecord: declared and labelled in the included header
// TESModelTextureSwap, LoadTextureSwapChunk, BSFixedString, kDATA, kMODD, kMODL, kMODS, kMODT, kMOSD: declared and labelled in the included header
// IngredientItem_14f5a0, IngredientItem_14f5a0Icon, IngredientItem_14f5a0Weight, IngredientItem_14f5a0EquipType: GUESS(low) STANDIN
// IngredientItem_14f5a0Destructible, IngredientItem_14f5a0Sounds, IngredientItem_14f5a0Magic: GUESS(low) STANDIN
// LoadMagicItemChunk, a_chunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); MagicItem::LoadMagicItemChunk and IngredientItem's override of it, slot 6A; a_chunkID is signed here, as the tag comparisons show
// GetEquipSlot, SetEquipSlot, BGSEquipSlot, equipSlot, a_slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSEquipType in RE/B/BGSEquipType.h
// pickupSound, putdownSound, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSPickupPutdownSounds in RE/B/BGSPickupPutdownSounds.h
// textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESTexture in RE/T/TESTexture.h
// ReadTextureData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESTexture::ReadTextureData in include/TESTexture.h:55 there, as the merged skyrim_shared/forms/TESFullName_3c8410.h names the callee at 0x1f3100
// unk08: GUESS(low)
// Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62: GUESS(low)
// Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, LoadDestructibleChunk, a_texture, a_form, unk30: GUESS(low)
// kDEST, kDSTD, kETYP, kICON, kYNAM, kZNAM, formID: GUESS(low)
#pragma once

// Why the owner is IngredientItem although the CrashLogger names map calls this function TESIdleForm::QHasCurrents,
// with a prototype that takes one pointer and returns a bool: in the image it is slot 0x6A of the virtual table whose
// type information names IngredientItem (that table's slot 0x1C, QHasCurrents, holds another function), and its body
// reads the subrecords of an ingredient's components, which an idle form does not have. The map's name is taken as a
// mislabel; the name here follows the image's table.

#include <cstdint>

#include "bscore/ByteOrder.h"
#include "unmapped/support/TESGlobal_3409a0.h"

class BGSEquipSlot;
class BGSSoundDescriptorForm;

// The icon component (TESIcon). The merged skyrim_shared/forms/TESFullName_3c8410.h declares its TESTexture base with
// this reader, but that header comes with its own TESForm and TESFullName, which clash with the ones of the included
// unmapped/support/TESGlobal_3409a0.h, so the component is a view here.
class IngredientItem_14f5a0Icon : public BaseFormComponent
{
public:
    // Reads the texture path subrecord into a_texture.
    static void ReadTextureData(IngredientItem_14f5a0Icon* a_texture, TESFile* a_mod);  // callee at 0x1f3100

    BSFixedString textureName;  // 08
};

// The weight component (TESWeightForm).
class IngredientItem_14f5a0Weight : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

// The equip type component (BGSEquipType).
class IngredientItem_14f5a0EquipType : public BaseFormComponent
{
public:
    virtual BGSEquipSlot* GetEquipSlot() const;      // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);  // 05

    BGSEquipSlot* equipSlot;  // 08
};

// The destructible object component (BGSDestructibleObjectForm).
class IngredientItem_14f5a0Destructible : public BaseFormComponent
{
public:
    // Reads one destruction subrecord into a_form.
    static void LoadDestructibleChunk(IngredientItem_14f5a0Destructible* a_form, TESFile* a_mod);  // callee at 0x1d2790

    std::uint64_t unk08;  // 08
};

// The pick-up and put-down sound component (BGSPickupPutdownSounds); while loading, the members hold form ids.
class IngredientItem_14f5a0Sounds : public BaseFormComponent
{
public:
    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

// The magic item part of an ingredient (MagicItem): its virtual functions up to the subrecord loader, and its data.
class IngredientItem_14f5a0Magic : public TESBoundObject
{
public:
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID);  // 6A

    std::uint8_t unk30[0x60];  // 30: the name, keyword and magic item data
};
static_assert(sizeof(IngredientItem_14f5a0Magic) == 0x90, "IngredientItem_14f5a0Magic size");

// An ingredient: the magic item part, then its components from 0x90.
class IngredientItem_14f5a0 :
    public IngredientItem_14f5a0Magic,
    public TESModelTextureSwap,
    public IngredientItem_14f5a0Icon,
    public IngredientItem_14f5a0Weight,
    public IngredientItem_14f5a0EquipType,
    public IngredientItem_14f5a0Destructible,
    public IngredientItem_14f5a0Sounds
{
public:
    void LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID) override;  // 6A, compared: 0x14f5a0
};
