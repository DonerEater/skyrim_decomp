// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:43159 resembles TESForm::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_e_o2.cpp:788 resembles TESForm::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 resembles TESForm::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESForm::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObject, TESBoundObject, TESFullName, BGSKeywordForm, MagicTarget, ActorValueOwner, ActorState, IMovementState, IAnimationGraphManagerHolder, IMovementInterface, IPostAnimationChannelUpdateFunctor: EXE_RTTI
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl, GetDescriptionOwnerFile, GetSavedFormType, GetFormDetailedString, GetKnown, GetRandomAnim, GetPlayable, IsHeadingMarker, GetDangerous, QHasCurrents, GetObstacle, QIsLODLandObject, GetOnLocalMap, GetMustUpdate, SetOnLocalMap, GetIgnoredBySandbox, SetDelete, SetAltered, SaveObjectBound, LoadObjectBound, IsBoundObject, IsObject, IsMagicItem, IsWater, AsReference1, AsReference2, GetRefCount, GetTextForParsedSubTag, Copy, BelongsInGroup, CreateGroupData, GetFormEditorID, SetFormEditorID, IsParentForm, IsParentFormTree, IsFormTypeChild, Activate, SetFormID, GetObjectTypeName, QAvailableInGame, IsBoundAnimObject, GetWaterType, IsAutoCalc, SetAutoCalc, Clone3D, UnClone3D, IsMarker, IsOcclusionMarker, ReplaceModel, IncRef, DecRef, LoadGraphics, SetObjectVoiceType, GetObjectVoiceType, HasKeyword, GetDefaultKeyword, a_keyword, GetFullNameLength, GetFullName, NotifyAnimationGraph, GetAnimationGraphManagerImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual functions, slot order as there
// a_mod, a_createEditorID, a_arg2, a_changeFlags, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, a_type, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_id, a_updateFile, a_autoCalc, a_ref, a_voiceType, a_eventName, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType, kTemporary, FormID, TESForm::GetFormID, FormType, FormType::ActorCharacter, TESFileContainer, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNPShortPoint3, BOUND_DATA, boundMin, boundMax, boundData, x, y, z, fullName, keywords, numKeywords, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellDispelData, postUpdateDispelList, MagicTarget::flags, ActorValueOwner::GetActorValue, a_akValue, ActorValue, kSpeedMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, kAlive, ActorState1, lifeState, WEAPON_STATE, kSheathed, kWantToDraw, kDrawing, kDrawn, kWantToSheathe, kSheathing, ActorState2, weaponState, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsTemporary: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the name comes through the merged unmapped/support/FreeFunction_7badc0.h
// MagicTarget::Dispel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged skyrim_shared/magic/MagicTarget_5d1390.h calls it Function5d1390
// TESFullName::SetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsActor, a_immediate, ActorState1::unk00, ActorState1::unk25, ActorState2::unk00, ActorState2::unk08, unk* and *::unk* fields: GUESS(low)
// Actor, BGSLoadFormBuffer, BGSSaveFormBuffer, BGSVoiceType, BSAnimationGraphManager, NiAVObject, TESFile, TESObjectREFR, TESWaterForm, FORM, FORM_GROUP, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../../declarations/BaseFormComponent.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"

class Actor;
class BGSKeyword;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSVoiceType;
class BSAnimationGraphManager;
class BSFixedString;
class NiAVObject;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
class TESWaterForm;
struct FORM;
struct FORM_GROUP;
template <class T>
class BSTSmartPointer;

using FormID = std::uint32_t;

// Only the form type used here.
enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// The plugin files a form comes from.
class TESFileContainer
{
public:
    void* array;  // 00
};

class TESForm : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kTemporary = 14;

    ~TESForm() override;                                                          // 00
    void InitializeDataComponent() override;                                      // 01
    void ClearDataComponent() override;                                           // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;                        // 03
    virtual void InitializeData();                                                // 04
    virtual void ClearData();                                                     // 05
    virtual bool Load(TESFile* a_mod);                                            // 06
    virtual bool LoadPartial(TESFile* a_mod);                                     // 07
    virtual bool LoadEdit(TESFile* a_mod);                                        // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);    // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);                          // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);                       // 0B
    virtual bool FindInFileFast(TESFile* a_mod);                                  // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);                         // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                              // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                              // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);                          // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                        // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);                                // 12
    virtual void InitItemImpl();                                                  // 13
    virtual TESFile* GetDescriptionOwnerFile() const;                             // 14
    virtual FormType GetSavedFormType() const;                                    // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);      // 16
    virtual bool GetKnown() const;                                                // 17
    virtual bool GetRandomAnim() const;                                           // 18
    virtual bool GetPlayable() const;                                             // 19
    virtual bool IsHeadingMarker() const;                                         // 1A
    virtual bool GetDangerous() const;                                            // 1B
    virtual bool QHasCurrents() const;                                            // 1C
    virtual bool GetObstacle() const;                                             // 1D
    virtual bool QIsLODLandObject() const;                                        // 1E
    virtual bool GetOnLocalMap() const;                                           // 1F
    virtual bool GetMustUpdate() const;                                           // 20
    virtual void SetOnLocalMap(bool a_set);                                       // 21
    virtual bool GetIgnoredBySandbox() const;                                     // 22
    virtual void SetDelete(bool a_set);                                           // 23
    virtual void SetAltered(bool a_set);                                          // 24
    virtual void SaveObjectBound();                                               // 25
    virtual void LoadObjectBound(TESFile* a_mod);                                 // 26
    virtual bool IsBoundObject() const;                                           // 27
    virtual bool IsObject() const;                                                // 28
    virtual bool IsMagicItem() const;                                             // 29
    virtual bool IsWater() const;                                                 // 2A
    virtual TESObjectREFR* AsReference1();                                        // 2B
    virtual const TESObjectREFR* AsReference2() const;                            // 2C
    virtual std::uint32_t GetRefCount() const;                                    // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const; // 2E
    virtual void Copy(TESForm* a_srcForm);                                        // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly); // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);              // 31
    virtual const char* GetFormEditorID() const;                                  // 32
    virtual bool SetFormEditorID(const char* a_str);                              // 33
    virtual bool IsParentForm();                                                  // 34
    virtual bool IsParentFormTree();                                              // 35
    virtual bool IsFormTypeChild(FormType a_type);                                // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount); // 37
    virtual void SetFormID(FormID a_id, bool a_updateFile);                       // 38
    virtual const char* GetObjectTypeName() const;                                // 39
    virtual bool QAvailableInGame() const;                                        // 3A

    FormID GetFormID() const { return formID; }

    // Whether the form is not saved in a plugin.
    bool IsTemporary() const { return (formFlags >> kTemporary) & 1; }

    // This form as an actor, or null when it is something else.
    Actor* AsActor();

    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    FormID           formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    FormType         formType;         // 1A
    std::uint8_t     unk1B;            // 1B
    std::uint32_t    unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
public:
    virtual void          Unk_3B();                                    // 3B
    virtual bool          IsBoundAnimObject();                         // 3C
    virtual TESWaterForm* GetWaterType() const;                        // 3D
    virtual bool          IsAutoCalc() const;                          // 3E
    virtual void          SetAutoCalc(bool a_autoCalc);                // 3F
    virtual NiAVObject*   Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void          UnClone3D(TESObjectREFR* a_ref);             // 41
    virtual bool          IsMarker();                                  // 42
    virtual bool          IsOcclusionMarker();                         // 43
    virtual bool          ReplaceModel();                              // 44
    virtual std::uint32_t IncRef();                                    // 45
    virtual std::uint32_t DecRef();                                    // 46
    virtual NiAVObject*   LoadGraphics(TESObjectREFR* a_ref);          // 47
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// What a reference is placed from. The slots after the voice types are named by number.
class TESBoundObject : public TESObject
{
public:
    virtual void          SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;                     // 49
    virtual void          Unk_4A();                                       // 4A
    virtual void          Unk_4B();                                       // 4B
    virtual void          Unk_4C();                                       // 4C
    virtual void          Unk_4D();                                       // 4D
    virtual void          Unk_4E();                                       // 4E
    virtual void          Unk_4F();                                       // 4F
    virtual void          Unk_50();                                       // 50
    virtual void          Unk_51();                                       // 51
    virtual void          Unk_52();                                       // 52

    // The box around the object.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    void SetFullName(const char* a_name);  // callee at 0x36dd20

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const;               // 05

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

// The objects the game knows by number. Partial view: only the call the units make, without the bases.
class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_id);  // callee at 0x154440
};

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Gives access to the animation graphs of its object. Partial view: the slots up to the one used.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                             // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                 // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;  // 02
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");

// Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    void Dispel(bool a_immediate);  // callee at 0x5d1390

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Only the value used here.
enum class ActorValue : std::uint32_t
{
    kSpeedMult = 30
};

// Partial view: the slots up to the one used.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0
};

enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0,
    kWantToDraw = 1,
    kDrawing = 2,
    kDrawn = 3,
    kWantToSheathe = 4,
    kSheathing = 5
};

// The first word of actor state bits, reduced to the life state.
struct ActorState1
{
    std::uint32_t    unk00 : 21;     // 0:00
    ACTOR_LIFE_STATE lifeState : 4;  // 0:21
    std::uint32_t    unk25 : 7;      // 0:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// The second word of actor state bits, reduced to the state of the weapon.
struct ActorState2
{
    std::uint32_t unk00 : 5;        // 0:00
    WEAPON_STATE  weaponState : 3;  // 0:05
    std::uint32_t unk08 : 24;       // 0:08
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the pure slots after the destructor are left out.
struct IMovementState : public IMovementInterface
{
};

// Partial view: its own slots are left out.
class ActorState : public IMovementState
{
public:
    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the pure slot after the destructor is left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};
