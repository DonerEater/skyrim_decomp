// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layouts; solved units of this project; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout: New Vegas body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:1679
// TESActorBase::Revert, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuOpenCloseEvent, BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases, order and sizes only
// ACTOR_BASE_DATA, actorBaseFlags, kFemale, actorData, IsFemale, race, headRelatedData, originalRace, height, weight, faceData, HeadRelatedData, hairColor, faceDetails, FaceData, morphs, parts, BGSColorForm, BGSTextureSet, TESNPC::ChangeFlags, ChangeFlag, kFace, kGender, kRace, ACTOR_BASE_DATA::Flag, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::unk10, BGSLoadGameBuffer::unk18, BGSLoadGameBuffer::unk1C, BGSLoadGameBuffer::unk20, PerkRankData, perks, perkCount, BGSListForm, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// attackDataMap, BGSAttackDataMap, TESActorBaseData::SetActorBaseFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// GetChangeFlags, GetOldChangeFlags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); here they return whether a flag is set
// BGSAttackDataForm::SetAttackData, TESNPC::Function3c5850: GUESS(low); named as in the solved units BGSAttackDataForm_1d1d50.h and TESNPC_3c5850.h; the first guesses the name AttackData for the argument type, which the merged units that share the member call BGSAttackDataMap, as CrashLogger does
// TESNPC::Function3c8e10, TESNPC::Function3c14a0, TESActorBase::Function3b06b0, g_defaultFaceData209c9d0, ResetFlag, kResetHead, kResetAll, a_mask, a_set, a_flags, a_data, a_unk1, a_unk2, a_unk3: GUESS(low)
// TESNPC, TESActorBase, TESActorBaseData, TESSpellList, BGSSkinForm, BGSAttackDataForm, BGSPerkRankArray, TESRaceForm, BGSOverridePackCollection, TESRace, BGSBipedObjectForm: STANDIN EXE_RTTI; partial views with their full base lists
// TESNPC::Function3c3ec0: GUESS(low)
// NiRefObject: EXE_RTTI
// TESAIForm: STANDIN EXE_RTTI; partial view
// aiData, aiPackages: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sizes only
// a_out, ACTOR_BASE_DATA::unk04, BGSLoadFormData::unk0C, TESActorBaseData::unk20, TESAIForm::unk14, TESSpellList::unk08, BGSSkinForm::unk08, BGSBipedObjectForm::unk08, BGSPerkRankArray::unk14, TESRace::unk098, resetFlags, TESNPC::unk190, ::unk1D0, ::unk1F0, ::unk200, ::unk260: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

template <class T>
class NiPointer;
class NiRefObject;
class BGSColorForm;
class BGSTextureSet;
class BGSAttackDataMap;
class MenuOpenCloseEvent;
class BGSListForm;
struct PerkRankData;

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();  // 00

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

class BGSLoadFormData
{
public:
    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint32_t flags;             // 20
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    // Tells whether the form's saved change has a_mask set.
    bool GetChangeFlags(std::uint32_t a_mask) const { return (changeFlags & a_mask) != 0; }
    // Tells whether the change the form had before the load has a_mask set.
    bool GetOldChangeFlags(std::uint32_t a_mask) const { return (oldChangeFlags & a_mask) != 0; }
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

struct ACTOR_BASE_DATA
{
    enum Flag : std::uint32_t
    {
        kFemale = 1 << 0,
    };

    std::uint32_t actorBaseFlags;  // 00
    std::uint32_t unk04[0x5];      // 04
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

class TESActorBaseData : public BaseFormComponent
{
public:
    ~TESActorBaseData() override;  // 00

    void SetActorBaseFlag(std::uint32_t a_mask, bool a_set, bool a_unk3);  // callee at 0x1dd2c0, declared only

    // True for a female actor base.
    bool IsFemale() const { return (actorData.actorBaseFlags & ACTOR_BASE_DATA::kFemale) != 0; }

    ACTOR_BASE_DATA actorData;   // 08
    std::uint64_t   unk20[0x7];  // 20
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESSpellList : public BaseFormComponent
{
public:
    ~TESSpellList() override;  // 00

    std::uint64_t unk08;  // 08
};

class TESAIForm : public BaseFormComponent
{
public:
    ~TESAIForm() override;  // 00

    std::uint32_t aiData[3];      // 08
    std::uint32_t unk14;          // 14
    std::uint64_t aiPackages[2];  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class BGSSkinForm : public BaseFormComponent
{
public:
    ~BGSSkinForm() override;  // 00

    std::uint64_t unk08;  // 08
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    ~BGSAttackDataForm() override;  // 00

    void SetAttackData(BGSAttackDataMap* a_data);  // callee at 0x1d1d50, declared only

    BGSAttackDataMap* attackDataMap;  // 08
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    ~BGSPerkRankArray() override;  // 00

    PerkRankData* perks;      // 08
    std::uint32_t perkCount;  // 10
    std::uint32_t unk14;      // 14
};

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
    void Revert(BGSLoadFormBuffer* a_buf) override;  // 12; callee at 0x3b06a0, declared only

    void Function3b06b0(std::uint8_t a_flags);  // callee at 0x3b06b0, declared only
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    ~BGSBipedObjectForm() override;  // 00

    std::uint64_t unk08;  // 08
};

// Partial view: the members after the bases are not named.
class TESRace :
    public TESForm,             // 00
    public TESFullName,         // 20
    public TESDescription,      // 30
    public TESSpellList,        // 40
    public BGSSkinForm,         // 50
    public BGSBipedObjectForm,  // 60
    public BGSKeywordForm,      // 70
    public BGSAttackDataForm    // 88
{
public:
    std::uint64_t unk098[0x84];  // 098
};
static_assert(sizeof(TESRace) == 0x4B8, "TESRace size");

class TESRaceForm : public BaseFormComponent
{
public:
    ~TESRaceForm() override;  // 00

    TESRace* race;  // 08
};

class BGSOverridePackCollection : public BaseFormComponent
{
public:
    ~BGSOverridePackCollection() override;  // 00

    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};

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
            kFace = 1 << 11,
            kGender = 1 << 24,
            kRace = 1 << 25,
        };
    };

    // guess: what has to be rebuilt after the revert.
    enum ResetFlag : std::uint8_t
    {
        kResetHead = 0x08,
        kResetAll = 0x3B,
    };

    struct HeadRelatedData
    {
        BGSColorForm*  hairColor;    // 00
        BGSTextureSet* faceDetails;  // 08
    };
    static_assert(sizeof(HeadRelatedData) == 0x10, "HeadRelatedData size");

    struct FaceData
    {
        float        morphs[19];  // 00
        std::int32_t parts[4];    // 4C
    };
    static_assert(sizeof(FaceData) == 0x5C, "FaceData size");

    void Revert(BGSLoadFormBuffer* a_buf) override;  // 12; compared: 0x3c8410

    void Function3c5850();                                              // callee at 0x3c5850, declared only
    void Function3c8e10(std::uint32_t a_unk1, std::uint32_t a_unk2);  // callee at 0x3c8e10, declared only
    // Gives out the object a global table holds for this NPC, or nothing when it holds none.
    void Function3c3ec0(NiPointer<NiRefObject>& a_out);  // compared: 0x3c3ec0

    void Function3c14a0();                                              // callee at 0x3c14a0, declared only

    std::uint64_t    unk190[0x7];      // 190
    HeadRelatedData* headRelatedData;  // 1C8
    std::uint64_t    unk1D0[0x3];      // 1D0
    TESRace*         originalRace;     // 1E8
    std::uint64_t    unk1F0;           // 1F0
    float            height;           // 1F8
    float            weight;           // 1FC
    std::uint64_t    unk200[0xB];      // 200
    FaceData*        faceData;         // 258
    std::uint64_t    unk260;           // 260
};
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "headRelatedData offset");
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "originalRace offset");
static_assert(offsetof(TESNPC, faceData) == 0x258, "faceData offset");
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");

// The face data every NPC without its own points at.
extern TESNPC::FaceData g_defaultFaceData209c9d0;  // rva: 0x209c9d0
