// Source exposure: mixed (community declarations; sibling sources; solved units; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the sibling destructor named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the empty destructors of BaseFormComponent and TESFullName, from the merged skyrim_shared/actors/TESClass_3b2c20.h, and of TESDescription, from the merged skyrim_shared/forms/TESDescription.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectbook.cpp:344
// BaseFormComponent, TESModel, TESModelTextureSwap, TESIcon, TESValueForm, TESWeightForm, BGSMessageIcon, BGSPickupPutdownSounds, TESObjectBOOK: EXE_RTTI
// OBJ_BOOK, OBJ_BOOK::flags, OBJ_BOOK::type, OBJ_BOOK::Teaches, actorValueToAdvance, spell, teaches, SpellItem, TESObjectSTAT, TESObjectBOOK::data, inventoryModel, itemCardDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// model, textures, addons, numTextures, numAddons, AlternateTexture, alternateTextures, numAlternateTextures, icon, BGSSoundDescriptorForm, pickupSound, putdownSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::unk24, TESModelTextureSwap::unk34, TESValueForm::unk08, TESWeightForm::unk08, OBJ_BOOK::unk02, OBJ_BOOK::unk04: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

class BGSSoundDescriptorForm;
class SpellItem;
class TESObjectSTAT;

// Nothing to clean up beyond the members.
inline BaseFormComponent::~BaseFormComponent()
{
}

inline TESFullName::~TESFullName()
{
}

inline TESDescription::~TESDescription()
{
}

class TESModel : public BaseFormComponent
{
public:
    virtual ~TESModel();

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    virtual ~TESModelTextureSwap();

    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
    std::uint32_t     unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESIcon : public TESTexture
{
public:
    virtual ~TESIcon();
};

class TESValueForm : public BaseFormComponent
{
public:
    virtual ~TESValueForm();

    std::uint64_t unk08;  // 08
};

class TESWeightForm : public BaseFormComponent
{
public:
    virtual ~TESWeightForm();

    std::uint64_t unk08;  // 08
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    virtual ~BGSMessageIcon();

    TESIcon icon;  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    virtual ~BGSPickupPutdownSounds();

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

struct OBJ_BOOK
{
    // What reading the book teaches: a skill or a spell.
    union Teaches
    {
        std::uint32_t actorValueToAdvance;
        SpellItem* spell;
    };

    std::uint8_t flags;   // 00
    std::uint8_t type;    // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    Teaches teaches;      // 08
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK size");

class TESObjectBOOK :
    public TESBoundObject,             // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public TESIcon,                    // 78
    public TESValueForm,               // 88
    public TESWeightForm,              // 98
    public TESDescription,             // A8
    public BGSDestructibleObjectForm,  // B8
    public BGSMessageIcon,             // C8
    public BGSPickupPutdownSounds,     // E0
    public BGSKeywordForm              // F8
{
public:
    virtual ~TESObjectBOOK();  // compared: 0x280760, the deleting form

    OBJ_BOOK data;                       // 110
    TESObjectSTAT* inventoryModel;       // 120
    TESDescription itemCardDescription;  // 128
};
static_assert(sizeof(TESObjectBOOK) == 0x138, "TESObjectBOOK size");
