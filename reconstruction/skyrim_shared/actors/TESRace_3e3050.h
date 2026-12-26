// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included shared header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the form components TESSpellList, BGSSkinForm and BGSAttackDataForm come from skyrim_shared/actors/TESNPC_3bb820.h of pull request 4603 at b1d25081d4, same contributor, MIT; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace: STANDIN EXE_RTTI; the bases and their offsets come from the type information. Declared again because the merged TESRace_3e3350.h, the only one with all eight bases, has no constructors for them or for the members
// TESRace::TESRace: EXE_RTTI; spelled from the class whose tables it stores
// TESRace::~TESRace, TESRace::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSpellList, BGSSkinForm, BGSAttackDataForm, BGSBipedObjectForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_264530.h, because no merged header has them on that base
// BGSSkinForm::BGSSkinForm, BGSBipedObjectForm::BGSBipedObjectForm, BGSTextureModel::BGSTextureModel, BGSBehaviorGraphModel::BGSBehaviorGraphModel: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls each of them ctor
// TESSpellList::TESSpellList, BGSAttackDataForm::BGSAttackDataForm: GUESS(low); the callees at 0x1f0a70 and 0x1d19f0 that build the components
// BGSTextureModel, BGSBehaviorGraphModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSTextureModel_1dbae0.h and BGSBehaviorGraphModel_1d1e80.h have no constructors; only the constructor and the destructor are declared
// RACE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged ones keep the three offsets as raw bytes
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSTSmartPointer.h has no constructor and an inline destructor
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that have it bring their own geometry classes
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorEffects, skin, attackDataMap, mountOffset, dismountOffset, mountCameraOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// skeletonModels, data, clampFaceGeoValue, clampFaceGeoValue2, bodyTextureModels, behaviorGraphs, rootBehaviorGraphNames, behaviorGraphProjectNames, defaultVoiceTypes, bodyPartData, decapitateArmors, attackAnimationArrayMap, formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bloodImpactMaterial, impactDataSet, dismemberBlood, corpseOpenSound, corpseCloseSound, bipedObjectNameA, equipSlots, validEquipTypes, unk42C, unarmedEquipSlot, morphRace, armorParentRace, phonemeTargets, baseMoveTypes, faceRelatedData, FaceRelatedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttackAnimationArrayMap, BGSArtObject, BGSAttackDataMap, BGSBodyPartData, BGSEquipSlot, BGSImpactDataSet, BGSMaterialType, BGSMovementType, BGSVoiceType, TESObjectARMO: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// Object2b0: GUESS(low); only named, the type of the four shared objects at 0x2B0 is unknown
// kRaceFormType: GUESS(low); the community value of FormType::Race, which the shared enumeration leaves out
// T, object, RACE_DATA::unk00, unk08, unk0C, unk194: GUESS(low)
// SpellData, unk280, unk2B0, unk448: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the types of the three members are guesses from the constructors and destructors that they need
// BGSKeywordForm, BGSSoundDescriptorForm, BSFixedString, BSTArray, TESDescription, TESForm, TESFullName, TESModel: from skyrim_shared/forms/TESForm_264530.h; Part19adc0: from skyrim_shared/forms/BGSParticleObjectCloneTask_4b01e0.h; labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:11224 (similar body: TESRace::TESRace; not opened while drafting, nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/BGSParticleObjectCloneTask_4b01e0.h"
#include "skyrim_shared/forms/TESForm_264530.h"

class AttackAnimationArrayMap;
class BGSArtObject;
class BGSAttackDataMap;
class BGSBodyPartData;
class BGSEquipSlot;
class BGSImpactDataSet;
class BGSMaterialType;
class BGSMovementType;
class BGSVoiceType;
class Object2b0;
class TESObjectARMO;

constexpr FormType kRaceFormType = static_cast<FormType>(0xE);

class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData;

    TESSpellList();                                         // callee at 0x1f0a70
    ~TESSpellList() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

class BGSSkinForm : public BaseFormComponent
{
public:
    BGSSkinForm();                                          // callee at 0x1db8b0
    ~BGSSkinForm() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESObjectARMO* skin;  // 08
};
static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BGSBipedObjectForm();                                   // callee at 0x1d20a0
    ~BGSBipedObjectForm() override;                         // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");

class BGSAttackDataForm : public BaseFormComponent
{
public:
    BGSAttackDataForm();                                    // callee at 0x1d19f0
    ~BGSAttackDataForm() override;                          // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSAttackDataMap* attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");

class BGSTextureModel : public TESModel
{
public:
    BGSTextureModel();                  // callee at 0x3eafb0
    ~BGSTextureModel() override;        // 00, callee at 0x3eb6a0
};
static_assert(sizeof(BGSTextureModel) == 0x28, "BGSTextureModel size");

class BGSBehaviorGraphModel : public TESModel
{
public:
    BGSBehaviorGraphModel();            // callee at 0x3eaf80
    ~BGSBehaviorGraphModel() override;  // 00, callee at 0x3eb690
};
static_assert(sizeof(BGSBehaviorGraphModel) == 0x28, "BGSBehaviorGraphModel size");

class NiPoint3
{
public:
    // Starts at the origin.
    NiPoint3() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct RACE_DATA
{
    std::uint8_t unk00[0x80];    // 00
    NiPoint3 mountOffset;        // 80
    NiPoint3 dismountOffset;     // 8C
    NiPoint3 mountCameraOffset;  // 98
};
static_assert(sizeof(RACE_DATA) == 0xA4, "RACE_DATA size");

// Holds one reference to a shared object, or none.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer();
    ~BSTSmartPointer();

    T* object;  // 00
};
static_assert(sizeof(BSTSmartPointer<Object2b0>) == 0x8, "BSTSmartPointer size");

class TESRace :
    public TESForm,
    public TESFullName,
    public TESDescription,
    public TESSpellList,
    public BGSSkinForm,
    public BGSBipedObjectForm,
    public BGSKeywordForm,
    public BGSAttackDataForm
{
public:
    struct FaceRelatedData;

    TESRace();                       // compared: 0x3e3050
    ~TESRace() override;             // 00
    void InitializeData() override;  // 04, callee at 0x3e36b0

    TESModel skeletonModels[2];                                            // 098
    RACE_DATA data;                                                        // 0E8
    float clampFaceGeoValue;                                               // 18C
    float clampFaceGeoValue2;                                              // 190
    std::uint32_t unk194;                                                  // 194
    BGSTextureModel bodyTextureModels[2];                                  // 198
    BGSBehaviorGraphModel behaviorGraphs[2];                               // 1E8
    BSFixedString rootBehaviorGraphNames[2];                               // 238
    BSFixedString behaviorGraphProjectNames[2];                            // 248
    BGSVoiceType* defaultVoiceTypes[2];                                    // 258
    BGSBodyPartData* bodyPartData;                                         // 268
    TESObjectARMO* decapitateArmors[2];                                    // 270
    BSTArray<Part19adc0> unk280[2];                                        // 280
    BSTSmartPointer<Object2b0> unk2B0[4];                                  // 2B0
    BSTSmartPointer<AttackAnimationArrayMap> attackAnimationArrayMap[2];   // 2D0
    BSFixedString formEditorID;                                            // 2E0
    BGSMaterialType* bloodImpactMaterial;                                  // 2E8
    BGSImpactDataSet* impactDataSet;                                       // 2F0
    BGSArtObject* dismemberBlood;                                          // 2F8
    BGSSoundDescriptorForm* corpseOpenSound;                               // 300
    BGSSoundDescriptorForm* corpseCloseSound;                              // 308
    BSFixedString bipedObjectNameA[32];                                    // 310
    BSTArray<BGSEquipSlot*> equipSlots;                                    // 410
    std::uint32_t validEquipTypes;                                         // 428
    std::uint32_t unk42C;                                                  // 42C
    BGSEquipSlot* unarmedEquipSlot;                                        // 430
    TESRace* morphRace;                                                    // 438
    TESRace* armorParentRace;                                              // 440
    BSTArray<void*> unk448;                                                // 448
    BSTArray<BSFixedString> phonemeTargets;                                // 460
    BGSMovementType* baseMoveTypes[6];                                     // 478
    FaceRelatedData* faceRelatedData[2];                                   // 4A8
};
static_assert(offsetof(TESRace, skeletonModels) == 0x98, "TESRace::skeletonModels offset");
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");
static_assert(offsetof(TESRace, bodyTextureModels) == 0x198, "TESRace::bodyTextureModels offset");
static_assert(offsetof(TESRace, unk280) == 0x280, "TESRace::unk280 offset");
static_assert(offsetof(TESRace, formEditorID) == 0x2E0, "TESRace::formEditorID offset");
static_assert(offsetof(TESRace, bipedObjectNameA) == 0x310, "TESRace::bipedObjectNameA offset");
static_assert(offsetof(TESRace, equipSlots) == 0x410, "TESRace::equipSlots offset");
static_assert(offsetof(TESRace, unk448) == 0x448, "TESRace::unk448 offset");
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");
static_assert(sizeof(TESRace) == 0x4B8, "TESRace size");
