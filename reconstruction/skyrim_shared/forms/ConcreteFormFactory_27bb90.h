// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. InitializeData follows the merged TESObjectARMA_27c110.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, the model component, the array bases and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESRaceForm, BGSBipedObjectForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_2636c0.h, because no merged header has them on that base
// TESRaceForm::TESRaceForm, BGSBipedObjectForm::BGSBipedObjectForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls both of them ctor
// TESObjectARMA: STANDIN EXE_RTTI; the product named by the factory's type descriptor, which also gives its bases and their offsets. Declared again because the merged TESObjectARMA_27c110.h leaves its components out
// TESObjectARMA::TESObjectARMA: EXE_RTTI; the inlined constructor takes its class name
// TESRace, BGSTextureSet, BGSListForm, BGSFootstepSet, BGSArtObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// BIPED_MODEL, bipedObjectSlots, armorType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSBipedObjectForm_1d2110.h defines it next to a component on another base
// OBJ_ARMA, priorities, modelRange, detectionSoundValue, weaponAdjust: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_ARMA::OBJ_ARMA: GUESS(low); the image clears each setting before the form resets its data
// InitializeData, ClearData, race, bipedModelData, data, bipedModels, bipedModel1stPersons, skinTextures, skinTextureSwapLists, additionalRaces, footstepSet, artObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RaceArray27bb90: STANDIN GUESS(low); the community headers type the member as an array of race pointers. The BSTArray of TESForm_2636c0.h has no member that empties it
// RaceArray27bb90::Free, RaceArray27bb90::Clear: GUESS(low); Free is the callee at 0xce0ed0
// OBJ_ARMA::unk04: GUESS(low); two bytes that the community headers mark as not used
// unk07, unk4C: GUESS(low); the community headers treat them as padding
// kArmatureFormType: GUESS(low); the Armature form type, which the shared enumeration leaves out
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSArtObject;
class BGSFootstepSet;
class BGSListForm;
class BGSTextureSet;
class TESRace;

// The form type of an armour part.
constexpr FormType kArmatureFormType = static_cast<FormType>(0x66);

class TESRaceForm : public BaseFormComponent
{
public:
    TESRaceForm();                                          // callee at 0x1ef710
    ~TESRaceForm() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESRace* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

struct BIPED_MODEL
{
    std::uint32_t bipedObjectSlots;  // 0
    std::uint32_t armorType;         // 4
};
static_assert(sizeof(BIPED_MODEL) == 0x8, "BIPED_MODEL size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BGSBipedObjectForm();                                   // callee at 0x1d20a0
    ~BGSBipedObjectForm() override;                         // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BIPED_MODEL bipedModelData;  // 08
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");

struct OBJ_ARMA
{
    // Starts with every setting at zero.
    OBJ_ARMA()
    {
        priorities[0] = 0;
        priorities[1] = 0;
        modelRange[0] = 0;
        modelRange[1] = 0;
        unk04[0] = 0;
        unk04[1] = 0;
        detectionSoundValue = 0;
        weaponAdjust = 0.0f;
    }

    std::int8_t priorities[2];        // 0
    std::int8_t modelRange[2];        // 2
    std::int8_t unk04[2];             // 4
    std::int8_t detectionSoundValue;  // 6
    std::uint8_t unk07;               // 7
    float weaponAdjust;               // 8
};
static_assert(sizeof(OBJ_ARMA) == 0xC, "OBJ_ARMA size");

// The list of further races that an armour part fits.
class RaceArray27bb90 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Both bases start empty.
    RaceArray27bb90() {}
    ~RaceArray27bb90();

    void Free();  // callee at 0xce0ed0

    // Gives the storage back and sets the element count to zero, if there is any storage.
    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(RaceArray27bb90) == 0x18, "RaceArray27bb90 size");

class TESObjectARMA :
    public TESObject,
    public TESRaceForm,
    public BGSBipedObjectForm
{
public:
    // Builds the components and models, records the form type and gives the part's own data the start values.
    TESObjectARMA()
    {
        formType = kArmatureFormType;
        InitializeData();
    }
    ~TESObjectARMA() override;       // 00
    void InitializeData() override;  // 04
    void ClearData() override;       // 05

    OBJ_ARMA data;                                // 40
    std::uint32_t unk4C;                          // 4C
    TESModelTextureSwap bipedModels[2];           // 50
    TESModelTextureSwap bipedModel1stPersons[2];  // C0
    BGSTextureSet* skinTextures[2];               // 130
    BGSListForm* skinTextureSwapLists[2];         // 140
    RaceArray27bb90 additionalRaces;              // 150
    BGSFootstepSet* footstepSet;                  // 168
    BGSArtObject* artObject;                      // 170
};
static_assert(offsetof(TESObjectARMA, data) == 0x40, "TESObjectARMA::data offset");
static_assert(offsetof(TESObjectARMA, bipedModels) == 0x50, "TESObjectARMA::bipedModels offset");
static_assert(offsetof(TESObjectARMA, bipedModel1stPersons) == 0xC0, "TESObjectARMA::bipedModel1stPersons offset");
static_assert(offsetof(TESObjectARMA, additionalRaces) == 0x150, "TESObjectARMA::additionalRaces offset");
static_assert(offsetof(TESObjectARMA, artObject) == 0x170, "TESObjectARMA::artObject offset");
static_assert(sizeof(TESObjectARMA) == 0x178, "the allocation size the creator requests");

// Clears the part's data, resets its four models, empties the race array and clears the texture, footstep and art pointers.
inline void TESObjectARMA::InitializeData()
{
    std::memset(&data, 0, sizeof(data));
    bipedModels[0].InitializeDataComponent();
    bipedModels[1].InitializeDataComponent();
    bipedModel1stPersons[0].InitializeDataComponent();
    bipedModel1stPersons[1].InitializeDataComponent();
    skinTextures[0] = nullptr;
    skinTextures[1] = nullptr;
    skinTextureSwapLists[0] = nullptr;
    skinTextureSwapLists[1] = nullptr;
    additionalRaces.Clear();
    footstepSet = nullptr;
    artObject = nullptr;
}
