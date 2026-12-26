// Source exposure: mixed (community headers; CrashLogger PDB names; Address Library names, a Fallout 4 symbol name and a name of the private Fallout 4 sibling through merged units; the pinned image listing and its run-time type information; the Fallout 3 sibling and the public Fallout 4 sibling, named by the origin check of the included headers only; Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter_697b20, TESObjectREFR_697b20, NiAVObject_697b20, TESRace_697b20, BGSBodyPartData_697b20: STANDIN GUESS(low); PlayerCharacter, TESObjectREFR, NiAVObject, TESRace and BGSBodyPartData, the suffix is the address
// TESObjectREFR::Get3D2, Actor::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::HasSkinInstanceRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRace::GetBodyPartData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name skyrim_shared/actors/Actor_671af0.cpp uses
// Actor::GetBodyPartData: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); its body is the merged one of skyrim_shared/actors/Actor_671af0.cpp
// BGSBodyPartData::GetBodyPart: SIBLING(fo4-private@1b765c70, author-permission); the name skyrim_shared/actors/BGSBodyPartData.h uses
// ProcessLimbSkin697b20, Function697330, Function38b820, bodyPartOverride, defaultBodyPartData, bodyPartOverrideActor, Slot*, unk08, unk98: GUESS(low)
#pragma once

#include "gamebryo/nimain/FreeFunction_38a660.h"

#include <cstddef>
#include <cstdint>

// The scene object's function that tells whether something below it has a skin.
class NiAVObject_697b20 : public NiAVObject
{
public:
    static bool HasSkinInstanceRecursive(NiAVObject* a_object);  // callee at 0x21cd70
};

class BGSBodyPart;

// The body parts of a race. The merged declarations in BGSBodyPartData.h and BGSBodyPartData_38b7f0.h each have one of the two functions.
class BGSBodyPartData_697b20
{
public:
    BGSBodyPart* GetBodyPart(std::uint32_t a_limb) const;                                                             // callee at 0x38b720
    void*        Function38b820(NiAVObject* a_limbNode, NiAVObject* a_root, std::uint32_t a_limb, NiAVObject* a_skin);  // callee at 0x38b820
};

class TESRace_697b20
{
public:
    BGSBodyPartData_697b20* GetBodyPartData();  // callee at 0x3e6250
};

class PlayerCharacter_697b20;

extern BGSBodyPartData_697b20* bodyPartOverride;     // data at 0x31e0180
extern BGSBodyPartData_697b20* defaultBodyPartData;  // data at 0x31e0178
extern PlayerCharacter_697b20* bodyPartOverrideActor;  // data at 0x31df300

class TESObjectREFR_697b20
{
public:
    virtual ~TESObjectREFR_697b20();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70, callee at 0x2ebce0

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(TESObjectREFR_697b20) == 0x98, "TESObjectREFR_697b20 size");

// A partial view of the player's class; only the race is read.
class PlayerCharacter_697b20 : public TESObjectREFR_697b20
{
public:
    // The body parts of the override, of the race or the default ones, in that order.
    BGSBodyPartData_697b20* GetBodyPartData() const
    {
        BGSBodyPartData_697b20* data = nullptr;
        if (bodyPartOverride && this == bodyPartOverrideActor) {
            data = bodyPartOverride;
        }
        if (!data && race) {
            data = race->GetBodyPartData();
        }
        if (!data) {
            data = defaultBodyPartData;
        }
        return data;
    }

    bool Function697330(NiAVObject* a_object, NiAVObject* a_limbNode);  // callee at 0x697330
    void ProcessLimbSkin697b20(std::uint32_t a_limb, NiAVObject* a_limbNode);  // compared: 0x697b20

    std::uint8_t    unk98[0x160];  // 098
    TESRace_697b20* race;          // 1F8
};
static_assert(offsetof(PlayerCharacter_697b20, race) == 0x1F8, "PlayerCharacter_697b20::race offset");
