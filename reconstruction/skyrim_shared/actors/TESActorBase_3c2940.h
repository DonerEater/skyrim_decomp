// Source exposure: mixed (community declarations; sibling sources; permitted sibling game code, through a merged unit; sibling symbol map; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community classes; the bases of the actor base were checked against the image's class tables, the offsets the units use against their pinned image listings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_o2.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:234
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_o2.cpp:462
// The base form of an actor, its race and its head parts, declared once for the units that use them. Partial views.
// Adapted bodies: none
// TESActorBase, TESNPC, TESNPC::ChangeFlags, TESNPC::ChangeFlags::ChangeFlag, TESNPC::ChangeFlags::kFullName, TESNPC::headParts, TESNPC::numHeadParts, TESNPC::ProcessEvent, TESFullName, TESFullName::SetFullName, TESFullName::fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSHeadPart, BGSHeadPart::HeadPartType, HeadPartType::kHair, BGSHeadPart::type, BGSHeadPart::extraParts, BGSHeadPart::formEditorID, TESRace, TESRace::data, RACE_DATA, RACE_DATA::headObject, RACE_DATA::hairObject, BIPED_OBJECT, BIPED_OBJECT::kFX01, TESRace::FaceRelatedData, FaceRelatedData::headParts, TESRace::faceRelatedData, a_type, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESActorBaseData, TESContainer, TESContainer::containerObjects, TESContainer::numContainerObjects, TESSpellList, TESSpellList::actorEffects, TESAIForm, TESAIForm::aiPackages, BGSSkinForm, BGSSkinForm::skin, BGSKeywordForm, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, BGSAttackDataForm, BGSAttackDataForm::attackDataMap, BGSPerkRankArray, BGSPerkRankArray::perks, BGSPerkRankArray::perkCount, TESRaceForm, TESRaceForm::race, BGSOverridePackCollection, MenuOpenCloseEvent, a_event, a_eventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSLocalizedString, BGSLocalizedString::SetString, apString: SIBLING(fo4-private@1b765c70, author-permission); the names through the merged skyrim_shared/forms/BGSQuestObjective_39afb0.h. The community header types the name as BSFixedString, the base of this class
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESNPC::GetHeadPart, TESNPC::GenerateFlattenedHeadPartArray, TESNPCHelper, MergeHeadPartsFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSHeadPart::GetMustHeadPartBeUnique: SYMBOLS(tesv-2013-map)
// TESRace::Function3e6620: GUESS(low); the name the merged TESRace_3e6620.h gives it
// TESNPC::Function3c2940, TESNPC::Function3ca2e0, BGSHeadPart::Function3ca230, HeadPartVisitor3ca230, a_root, a_sex, a_visitor, a_functor, a_headParts, unk08, unk190, unk020, unk068, unk088, unk00, unk134: GUESS(low)
// BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent: from declarations/BaseFormComponent.h, labelled there
// TESForm, TESBoundAnimObject, ActorValueOwner, BSTEventSink: from skyrim_shared/refs/TESObjectREFR_6b2000.h; BGSDestructibleObjectForm: from skyrim_shared/forms/BGSDestructibleObjectForm_1d5820.h; BSTArray, BSScrapArray, BSContainer: from bscore/BSTArray_3c39c0.h; BSFixedString: from bscore/BSFixedString.h; labelled there
// a_ref, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/BGSDestructibleObjectForm_1d5820.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class MenuOpenCloseEvent;
class TESRace;
struct HeadPartVisitor3ca230;

namespace TESNPCHelper
{
    struct MergeHeadPartsFunctor;
}

// The numbers of the body slots; only the last armor slot is listed.
enum class BIPED_OBJECT : std::uint32_t
{
    kFX01 = 31
};

// A pooled string for text shown to the player.
class BGSLocalizedString : public BSFixedString
{
public:
    void SetString(const char* apString);  // callee at 0x20d150
};
static_assert(sizeof(BGSLocalizedString) == 0x8, "BGSLocalizedString size");

// The part of a form that keeps its name. Partial view: the two slots after the fourth one are left out.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Replaces the name.
    void SetFullName(const char* a_name);

    BGSLocalizedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A piece of a face: a nose, an eyebrow, the hair. Partial view: the bases for its name and its model stand among the unnamed members.
class BGSHeadPart : public TESForm
{
public:
    enum class HeadPartType : std::uint32_t
    {
        kHair = 3
    };

    ~BGSHeadPart() override;  // 00

    static bool GetMustHeadPartBeUnique(HeadPartType a_type);

    void Function3ca230(const HeadPartVisitor3ca230& a_visitor);

    std::uint64_t          unk020[9];     // 020
    std::uint32_t          unk068;        // 068
    HeadPartType           type;          // 06C
    BSTArray<BGSHeadPart*> extraParts;    // 070
    std::uint64_t          unk088[0x12];  // 088
    BSFixedString          formEditorID;  // 118
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart::extraParts offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "BGSHeadPart::formEditorID offset");

// The settings of a race; only the two worn item slots that cover a head are named.
struct RACE_DATA
{
    std::uint32_t unk00[17];   // 00
    BIPED_OBJECT  headObject;  // 44
    BIPED_OBJECT  hairObject;  // 48
};

// The kind of being an actor is. Partial view: the seven bases after the form stand among the unnamed members.
class TESRace : public TESForm
{
public:
    // What a race has for the faces of one sex.
    struct FaceRelatedData
    {
        std::uint64_t           unk00[24];  // 00
        BSTArray<BGSHeadPart*>* headParts;  // C0
    };

    ~TESRace() override;  // 00

    BGSHeadPart* Function3e6620(std::int32_t a_sex, BGSHeadPart::HeadPartType a_type) const;

    std::uint64_t    unk020[25];          // 020
    RACE_DATA        data;                // 0E8
    std::uint32_t    unk134[0xDD];        // 134
    FaceRelatedData* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");

// The settings every actor base has. Partial view: the slots after the fourth one are left out, the members are named by number.
class TESActorBaseData : public BaseFormComponent
{
public:
    ~TESActorBaseData() override;                           // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint64_t unk08[10];  // 08
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// The part of a form that holds items.
class TESContainer : public BaseFormComponent
{
public:
    ~TESContainer() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void*         containerObjects;     // 08
    std::uint32_t numContainerObjects;  // 10
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

// The part of a form that lists spells.
class TESSpellList : public BaseFormComponent
{
public:
    ~TESSpellList() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

// The part of a form that steers the behavior of an actor.
class TESAIForm : public BaseFormComponent
{
public:
    ~TESAIForm() override;                                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint32_t             unk08[4];    // 08
    BSSimpleList<TESPackage*> aiPackages;  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

// The part of a form that names a skin.
class BGSSkinForm : public BaseFormComponent
{
public:
    ~BGSSkinForm() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void* skin;  // 08
};
static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm size");

// The part of a form that lists keywords. Partial view: the two slots after the fourth one are left out.
class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

// The part of a form that lists attacks.
class BGSAttackDataForm : public BaseFormComponent
{
public:
    ~BGSAttackDataForm() override;                          // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void* attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");

// The part of a form that lists perks.
class BGSPerkRankArray : public BaseFormComponent
{
public:
    ~BGSPerkRankArray() override;                           // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void*         perks;      // 08
    std::uint32_t perkCount;  // 10
};
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");

// What persons and creatures have in common. Partial view: slots are left out.
class TESActorBase :
    public TESBoundAnimObject,         // 000
    public TESActorBaseData,           // 030
    public TESContainer,               // 088
    public TESSpellList,               // 0A0
    public TESAIForm,                  // 0B0
    public TESFullName,                // 0D8
    public ActorValueOwner,            // 0E8
    public BGSDestructibleObjectForm,  // 0F0
    public BGSSkinForm,                // 100
    public BGSKeywordForm,             // 110
    public BGSAttackDataForm,          // 128
    public BGSPerkRankArray            // 138
{
public:
    ~TESActorBase() override;  // 00
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

// The part of a form that names a race.
class TESRaceForm : public BaseFormComponent
{
public:
    ~TESRaceForm() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESRace* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

// The package lists that an actor base puts in place of the usual ones.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    ~BGSOverridePackCollection() override;                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESForm* unk08[4];  // 08
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// The base form of a person or creature. Partial view: slots are left out.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFullName = 1 << 5
        };
    };

    ~TESNPC() override;  // 00
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;

    void Function3c2940(TESObjectREFR* a_ref, NiAVObject* a_root);                  // compared: 0x3c2940
    void GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);  // compared: 0x3c39c0

    std::int32_t            IsFemale();

    // Hands the actor base's own head parts to the functor.
    BSContainer::ForEachResult Function3ca2e0(const TESNPCHelper::MergeHeadPartsFunctor& a_functor);

    // The actor base's own head part of one type, or null.
    BGSHeadPart* GetHeadPart(BGSHeadPart::HeadPartType a_type) const;

    std::uint64_t unk190[21];    // 190
    BGSHeadPart** headParts;     // 238
    std::uint8_t  numHeadParts;  // 240
};
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");
