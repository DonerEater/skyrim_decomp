// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information; sibling symbol map; sibling sources).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (the parameters of QueueModelsImpl; names only)
// TESObject, TESBoundObject, TESFullName, TESModel, TESModelTextureSwap, TESTexture, TESIcon, TESEnchantableForm, TESDescription, TESImageSpaceModifiableForm, BGSMenuDisplayObject, BGSEquipType, BGSPreloadable, BGSDestructibleObjectForm: EXE_RTTI STANDIN; partial views, one for all units of forms that are made of these parts
// boundData, fullName, GetFullNameLength, GetFullName, GetModel, SetModel, a_model, GetAsModelTextureSwap, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, textureName, formEnchanting, castingType, amountofEnchantment, fileOffset, descriptionText, imageSpaceModifying, menuDispObject, equipSlot, BGSDestructibleObjectForm::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPreloadable::QueueModelsImpl: SYMBOLS(fo4-pdb)
// arQueued, aePriority, apParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// InitializeDataComponent, ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk2C, Slot*: GUESS(low)
// BaseFormComponent, BSFixedString, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "TESForm_2e1810.h"

class BGSEquipSlot;
class EnchantmentItem;
class QueuedFile;
class TESImageSpaceModifier;
class TESModelTextureSwap;

namespace BSResource
{
    struct ID;
}

namespace TESModelDB
{
    class TESQueuedHandles;
}

template <class Collection>
class BSAutoQueuedResourceCollection;

// A form that can be shown in the world or in a menu.
class TESObject : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
};

// An object with a size.
class TESBoundObject : public TESObject
{
public:
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52

    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The name a player sees.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model file and its textures.
class TESModel : public BaseFormComponent
{
public:
    virtual const char*          GetModel() const;               // 04
    virtual void                 SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();        // 06

    BSFixedString   model;        // 08
    BSResource::ID* textures;     // 10
    std::uint32_t*  addons;       // 18
    std::uint16_t   numTextures;  // 20
    std::uint16_t   numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// A model with other textures than its own.
class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// The file of one texture.
class TESTexture : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString textureName;  // 08
};

class TESIcon : public TESTexture
{
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

// The enchantment of an item.
class TESEnchantableForm : public BaseFormComponent
{
public:
    EnchantmentItem* formEnchanting;       // 08
    std::uint16_t    castingType;          // 10
    std::uint16_t    amountofEnchantment;  // 12
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    TESImageSpaceModifier* imageSpaceModifying;  // 08
};

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    TESBoundObject* menuDispObject;  // 08
};

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipSlot* equipSlot;  // 08
};

// The base of forms whose models can be loaded ahead.
class BGSPreloadable : public BaseFormComponent
{
public:
    // Adds the models of the form to a collection of queued models.
    virtual void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) = 0;  // 04
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");
