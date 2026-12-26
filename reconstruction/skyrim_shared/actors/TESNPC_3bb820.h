// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESActorBase: STANDIN EXE_RTTI; the bases and their offsets come from the type information. Declared again because the merged TESNPC_3cba60.h keeps every base as raw bytes and has no members
// TESNPC::TESNPC, TESActorBase::TESActorBase: EXE_RTTI; the constructors are spelled from the class names whose tables they store
// TESNPC::~TESNPC, TESActorBase::~TESActorBase, TESNPC::InitializeData, ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData, TESSpellList, TESAIForm, BGSSkinForm, BGSAttackDataForm, BGSPerkRankArray, TESRaceForm, BGSOverridePackCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_264530.h, because no merged header has them on that base
// TESActorBaseData::TESActorBaseData, BGSSkinForm::BGSSkinForm, TESRaceForm::TESRaceForm, BGSOverridePackCollection::BGSOverridePackCollection: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls each of them ctor
// TESSpellList::TESSpellList, TESAIForm::TESAIForm, BGSAttackDataForm::BGSAttackDataForm, BGSPerkRankArray::BGSPerkRankArray: GUESS(low); the callees at 0x1f0a70, 0x1de750, 0x1d19f0 and 0x1db0a0 that build the components
// ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again with its nine slots, because the merged ActorValueOwner_3b0350.h has only five
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, CopyFromTemplateForms, a_templateForms, GetIsGhost, GetInvulnerable, GetVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAggressionLevel, SetConfidenceLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callees at 0x1de970 and 0x1deae0, with the parameters of the merged unit for 0x1de8d0
// SetEnergyLevel, a_value, a_notify: GUESS(low); the callee at 0x1deb30, named as in the merged unit for 0x1de8d0
// ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ACTOR_BASE_DATA is declared again because the merged skyrim_shared/forms/TESActorBaseData.h, which has the same members, brings another BaseFormComponent
// AIDATA_GAME, aggroRadius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged one in TESAIForm_1de8d0.h comes with another form base
// actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, actorEffects, aiData, aiPackages, skin, attackDataMap, perks, perkCount, race, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// playerSkills, npcClass, headRelatedData, giftFilter, combatStyle, originalRace, faceNPC, height, weight, sounds, shortName, farSkin, defaultOutfit, sleepOutfit, defaultPackList, crimeFaction, headParts, numHeadParts, unk241, unk242, unk243, unk244, relationships, faceData, tintLayers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the skills are kept as raw bytes
// BGSAttackDataMap, BGSHeadPart, BGSListForm, BGSOutfit, BGSRelationship, BGSVoiceType, MenuOpenCloseEvent, TESClass, TESCombatStyle, TESFaction, TESLevItem, TESObjectARMO, TESPackage, TESRace, PerkRankData, FACTION_RANK, SpellData, HeadRelatedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named in declarations
// kNPCFormType: GUESS(low); the community value of FormType::NPC, which the shared enumeration leaves out
// kUnaggressive, kAverageConfidence, kDefaultEnergy, npcFileOffset, AIDATA_GAME::flags: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low); virtual slots that this unit does not need by name
// unk0A, unk0B, unk14, unk1E4, unk245: GUESS(low); bytes whose use is not needed here
// BGSDestructibleObjectForm, BGSKeywordForm, BSSimpleList, BSTArray, TESBoundAnimObject, TESForm, TESFullName, Unk20d030: from skyrim_shared/forms/TESForm_264530.h, labelled there
// BSEventNotifyControl, BSTEventSink, BSTEventSource, TESContainer, FaceData_3bf230, g_defaultFaceData: from declarations/BSTEventSink.h, ConcreteFormFactory_25dbb0.h and TESNPC_3bf230.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "skyrim_shared/actors/TESNPC_3bf230.h"
#include "skyrim_shared/forms/ConcreteFormFactory_25dbb0.h"
#include "skyrim_shared/forms/TESForm_264530.h"

class BGSAttackDataMap;
class BGSHeadPart;
class BGSListForm;
class BGSOutfit;
class BGSRelationship;
class BGSVoiceType;
class MenuOpenCloseEvent;
class TESActorBase;
class TESClass;
class TESCombatStyle;
class TESFaction;
class TESLevItem;
class TESObjectARMO;
class TESPackage;
class TESRace;
struct PerkRankData;

constexpr FormType kNPCFormType = static_cast<FormType>(0x2B);

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t magickaOffset;      // 04
    std::int16_t staminaOffset;      // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t healthOffset;       // 14
    std::int16_t bleedoutOverride;   // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

struct FACTION_RANK;

class TESActorBaseData : public BaseFormComponent
{
public:
    TESActorBaseData();                                     // callee at 0x1dc4c0
    ~TESActorBaseData() override;                           // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void CopyFromTemplateForms(TESActorBase** a_templateForms);// 04
    virtual bool GetIsGhost() const;                        // 05
    virtual bool GetInvulnerable() const;                   // 06
    virtual void Slot07();                                  // 07
    virtual BGSVoiceType* GetVoiceType();                   // 08

    ACTOR_BASE_DATA actorData;        // 08
    TESLevItem* deathItem;            // 20
    BGSVoiceType* voiceType;          // 28
    TESForm* baseTemplateForm;        // 30
    TESForm** templateForms;          // 38
    BSTArray<FACTION_RANK> factions;  // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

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

struct AIDATA_GAME
{
    std::uint32_t flags;           // 0
    std::uint16_t aggroRadius[3];  // 4
    std::uint8_t unk0A;            // A
    std::uint8_t unk0B;            // B
};
static_assert(sizeof(AIDATA_GAME) == 0xC, "AIDATA_GAME size");

class TESAIForm : public BaseFormComponent
{
public:
    TESAIForm();                                            // callee at 0x1de750
    ~TESAIForm() override;                                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void SetAggressionLevel(std::uint8_t a_value, bool a_notify);  // callee at 0x1de970
    void SetConfidenceLevel(std::uint8_t a_value, bool a_notify);  // callee at 0x1deae0
    void SetEnergyLevel(std::uint8_t a_value, bool a_notify);      // callee at 0x1deb30

    AIDATA_GAME aiData;                    // 08
    std::uint32_t unk14;                   // 14
    BSSimpleList<TESPackage*> aiPackages;  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual void Slot01();       // 01
    virtual void Slot02();       // 02
    virtual void Slot03();       // 03
    virtual void Slot04();       // 04
    virtual void Slot05();       // 05
    virtual void Slot06();       // 06
    virtual void Slot07();       // 07
    virtual void Slot08();       // 08
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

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

class BGSPerkRankArray : public BaseFormComponent
{
public:
    BGSPerkRankArray();                                     // callee at 0x1db0a0
    ~BGSPerkRankArray() override;                           // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    PerkRankData* perks;      // 08
    std::uint32_t perkCount;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");

class TESActorBase :
    public TESBoundAnimObject,
    public TESActorBaseData,
    public TESContainer,
    public TESSpellList,
    public TESAIForm,
    public TESFullName,
    public ActorValueOwner,
    public BGSDestructibleObjectForm,
    public BGSSkinForm,
    public BGSKeywordForm,
    public BGSAttackDataForm,
    public BGSPerkRankArray
{
public:
    // The bases set themselves up.
    TESActorBase() {}
    ~TESActorBase() override;  // 00
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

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

class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSOverridePackCollection();                            // callee at 0x1daa80
    ~BGSOverridePackCollection() override;                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

class TESNPC :
    public TESActorBase,
    public TESRaceForm,
    public BGSOverridePackCollection,
    public BSTEventSink<MenuOpenCloseEvent>
{
public:
    struct HeadRelatedData;

    TESNPC();                                                                                                                     // compared: 0x3bb820
    ~TESNPC() override;                                                                                                           // 00
    void InitializeData() override;                                                                                               // 04, callee at 0x3bbd80
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;  // 01 of the event sink

    static constexpr std::uint8_t kUnaggressive = 0;
    static constexpr std::uint8_t kAverageConfidence = 2;
    static constexpr std::uint8_t kDefaultEnergy = 50;

    std::uint8_t playerSkills[0x30];                 // 190
    TESClass* npcClass;                              // 1C0
    HeadRelatedData* headRelatedData;                // 1C8
    BGSListForm* giftFilter;                         // 1D0
    TESCombatStyle* combatStyle;                     // 1D8
    std::uint32_t npcFileOffset;                     // 1E0
    std::uint32_t unk1E4;                            // 1E4
    TESRace* originalRace;                           // 1E8
    TESNPC* faceNPC;                                 // 1F0
    float height;                                    // 1F8
    float weight;                                    // 1FC
    void* sounds;                                    // 200
    Unk20d030 shortName;                             // 208
    TESObjectARMO* farSkin;                          // 210
    BGSOutfit* defaultOutfit;                        // 218
    BGSOutfit* sleepOutfit;                          // 220
    BGSListForm* defaultPackList;                    // 228
    TESFaction* crimeFaction;                        // 230
    BGSHeadPart** headParts;                         // 238
    std::int8_t numHeadParts;                        // 240
    std::uint8_t unk241;                             // 241
    std::uint8_t unk242;                             // 242
    std::uint8_t unk243;                             // 243
    std::uint8_t unk244;                             // 244
    std::uint8_t unk245[0xB];                        // 245
    BSTArray<BGSRelationship*>* relationships;       // 250
    FaceData_3bf230* faceData;                       // 258
    void* tintLayers;                                // 260
};
static_assert(offsetof(TESNPC, playerSkills) == 0x190, "TESNPC::playerSkills offset");
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "TESNPC::headRelatedData offset");
static_assert(offsetof(TESNPC, shortName) == 0x208, "TESNPC::shortName offset");
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");
static_assert(offsetof(TESNPC, unk244) == 0x244, "TESNPC::unk244 offset");
static_assert(offsetof(TESNPC, relationships) == 0x250, "TESNPC::relationships offset");
static_assert(offsetof(TESNPC, faceData) == 0x258, "TESNPC::faceData offset");
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");
