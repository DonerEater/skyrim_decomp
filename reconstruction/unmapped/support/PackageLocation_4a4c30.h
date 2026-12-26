// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; in further files the Fallout 4 sibling, named by the origin check only; the Fallout 3 and New Vegas siblings, named by the origin check only; declarations of skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below; the handle lookup and its pointers come with skyrim_shared/refs/BSPointerHandleLookup.h, and four small bodies are adapted from the sibling decompilation.
// Adapted bodies: PackageLocation::GetLocRefHandle, PackageLocation::GetRadius, TESObjectCELL::IsInteriorCell, TESObjectCELL::GetWorldSpace, from the three files named first below of momusdigital/f4_decomp@ac7151ed, CC0-1.0. The origin check also reports TESObjectCELL::IsInteriorCell and TESObjectCELL::GetWorldSpace as similar to two further files named below; nothing here is from those two.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_8_o2.cpp:251
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_7_f4_mnipoint3copy.cpp:258
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_f4.cpp:60
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_8_f4.cpp:504 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:2390 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:86 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231 resembles TESObjectCELL::GetWorldSpace (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// TESForm, TESWorldSpace, TESObjectREFR, Actor, TESObjectCELL, BGSLocation, BGSBaseAlias, TESQuest, IAIWorldLocationHandle, PackageLocation, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with the members that this family of units uses
// AIWorldLocationContext, BGSKeyword, IAIWorldLocation, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// BSString: STANDIN GUESS(low); declared only here; PackageLocation_4a48c0.h, which includes this header, declares its members, after the BSStringT of the community header
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, Activator, Armor, Book, Container, Door, Ingredient, Light, Misc, Apparatus, Tree, Flora, Furniture, Weapon, Ammo, NPC, KeyMaster, AlchemyItem, ConstructibleObject, Cell, ActorCharacter, Package, Shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::LookupByID, a_formID, TESForm::GetFormEditorID, TESForm::GetFormType, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetEditorLocation2, a_outPos, a_outRot, a_outWorldOrCell, a_fallback, TESObjectREFR::GetStartingLocation, TESObjectREFR::GetLinkedRef, a_keyword, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, parentCell, ObjectRefHandle, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Flag, kIsInteriorCell, cellFlags, worldSpace, worldLocMarker, aliasName, TESQuest::CreateRefHandleByAliasID, a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the community header has the name and the declaration, the sibling has the body
// TESObjectCELL::GetWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocationHandle::AllocateLocation, IAIWorldLocationHandle::GetAsPackageLocation, IAIWorldLocationHandle::IsRefAtLocation, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Type, kNone, kNearReference, kInCell, kNearPackageStartLocation, kNearEditorLocation, kObjectID, kObjectType, kNearLinkedReference, kAtPackagelocation, kAlias_Reference, kAlias_Location, kNearSelf, locType, rad, object, refHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, BSHandleRefObject, NiPointer, handle, get: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// PackageLocation::IsAtLocation, PackageLocation::GetDescription, PackageLocation::GetLocRefHandle, PackageLocation::GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace, TESObjectREFR::GetDistanceBetweenSquared, ActorProcess::GetPackageThatIsRunning, TESQuest::GetAlias: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TargetType, kTarget, kTargetLocation: GUESS(low); after PACK_LOC_TARGET and PACK_LOC_TARGET_LOCATION of the sibling
// PackageLocation::FindAnchorReference, PackageLocation::FindAnchorPoint, PackageLocation::FindAliasReference, PackageLocation::FindQuestReference, a_out, a_position, a_cell, a_world, a_quest: GUESS(low)
// kNullHandle: GUESS(low); the name that the merged units give to the empty handle
// PackageLocation::Function4a4c30, PackageLocation::Function4a3480, PackageLocation::Function4a3550, PackageLocation::Function4a35f0, PackageLocation::Function4a3690, PackageLocation::GetCell, keyword, aliasID, targetIndex, packageDataID, a_actor, a_radius, a_description, a_parent: GUESS(low)
// TESObjectREFR::Function303b00, TESObjectREFR::Function303b30, TESObjectREFR::Function303b60, TESObjectREFR::IsNearPoint449a30, TESObjectREFR::DistanceSquaredTo, a_unk2, a_unk3, a_inCell, a_inWorldSpace: GUESS(low); named as in the merged units that hold them
// ActorProcess::Function6ea950, ActorProcess::Function6ea9c0, Actor::Function6767c0, Actor::GetEditorInteriorCell, Actor::Function6a2150, TESObjectCELL::GetCellForm, TESObjectCELL::GetWorldCoordinates, a_x, a_y: GUESS(low); named as in the merged units that hold them
// g_pointOrigin331c458, a_point, RefPtr17ebe0, ObjectRefHandlePtr: GUESS(low)
// TESForm::Slot01 to Slot3A, TESObjectREFR::Slot3B to Slot52, unk20, unk30, unk42, unk68: GUESS(low); the slot or the offset
// ref, target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct AIWorldLocationContext;
class BGSKeyword;
class BSString;
class IAIWorldLocation;
class PackageLocation;
class TESObjectCELL;
class TESPackage;

// A point in the world.
class NiPoint3
{
public:
    // Builds a point at the origin; the test of a place at 0x4a44f0 starts from one.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // Takes the three coordinates of another point.
    NiPoint3(const NiPoint3& a_point) : x(a_point.x), y(a_point.y), z(a_point.z) {}

    // Takes the three coordinates of another point.
    NiPoint3& operator=(const NiPoint3& a_point)
    {
        x = a_point.x;
        y = a_point.y;
        z = a_point.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A constant point; the name guesses that it is the origin.
extern const NiPoint3 g_pointOrigin331c458;

// The kinds of form that the package code asks for.
enum class FormType : std::uint32_t
{
    Activator = 0x18,
    Armor = 0x1A,
    Book = 0x1B,
    Container = 0x1C,
    Door = 0x1D,
    Ingredient = 0x1E,
    Light = 0x1F,
    Misc = 0x20,
    Apparatus = 0x21,
    Tree = 0x26,
    Flora = 0x27,
    Furniture = 0x28,
    Weapon = 0x29,
    Ammo = 0x2A,
    NPC = 0x2B,
    KeyMaster = 0x2D,
    AlchemyItem = 0x2E,
    ConstructibleObject = 0x31,
    Cell = 0x3C,
    ActorCharacter = 0x3E,
    Package = 0x4F,
    Shout = 0x77
};

// The base of all forms.
class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t a_formID);

    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetFormEditorID() const;  // 32
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    // Returns the kind of the form.
    FormType GetFormType() const { return static_cast<FormType>(formType); }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A worldspace.
class TESWorldSpace : public TESForm
{
};

// What a reference shows, and its direction and place in the world.
struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A reference in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual NiPoint3 GetStartingLocation() const;  // 53

    TESObjectREFR*  GetLinkedRef(BGSKeyword* a_keyword);
    TESWorldSpace*  GetWorldSpace() const;
    float           DistanceSquaredTo(const NiPoint3* a_point) const;
    float           GetDistanceBetweenSquared(const TESObjectREFR* a_ref, bool a_unk2, bool a_unk3) const;
    TESWorldSpace*  Function303b00();
    TESObjectCELL*  Function303b30();
    const NiPoint3& Function303b60();
    bool            IsNearPoint449a30(const NiPoint3& a_point, TESObjectCELL* a_inCell, TESWorldSpace* a_inWorldSpace, float a_radius);

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The part of an actor that runs its behaviour.
class ActorProcess
{
public:
    TESPackage*     GetPackageThatIsRunning();
    ObjectRefHandle Function6ea950() const;
    ObjectRefHandle Function6ea9c0() const;
};

// A reference that can act.
class Actor : public TESObjectREFR
{
public:
    TESWorldSpace* Function6767c0();
    TESObjectCELL* GetEditorInteriorCell();
    void           Function6a2150();

    std::uint8_t  unk68[0x90];     // 68
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A cell of the world or of an interior.
class TESObjectCELL : public TESForm
{
public:
    enum Flag
    {
        kIsInteriorCell = 1 << 0
    };

    TESForm* GetCellForm() const;
    void     GetWorldCoordinates(float& a_x, float& a_y) const;

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // Returns the worldspace of an exterior cell, or nothing for an interior.
    TESWorldSpace* GetWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }

    std::uint8_t   unk20[0x20];  // 20
    std::uint16_t  cellFlags;    // 40
    std::uint8_t   unk42[0xE6];  // 42
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

// The handle that names nothing.
extern ObjectRefHandle kNullHandle;

// A named place of the world.
class BGSLocation : public TESForm
{
public:
    std::uint8_t    unk20[0x40];     // 20
    ObjectRefHandle worldLocMarker;  // 60
};
static_assert(offsetof(BGSLocation, worldLocMarker) == 0x60, "BGSLocation::worldLocMarker offset");

// A role that a quest fills.
class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();  // 00

    const char* aliasName;  // 08
};
static_assert(offsetof(BGSBaseAlias, aliasName) == 0x08, "BGSBaseAlias::aliasName offset");

// A quest and the aliases it fills.
class TESQuest : public TESForm
{
public:
    BGSBaseAlias*   GetAlias(std::uint32_t a_aliasID);
    BGSLocation*    FindAliasData(std::uint32_t a_aliasID);
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);
};

// A place that an actor can be sent to.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                           // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;     // 01
    virtual PackageLocation* GetAsPackageLocation();                                             // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;  // 03
};

// Where a package takes place.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    enum Type
    {
        kNone = -1,
        kNearReference = 0,
        kInCell = 1,
        kNearPackageStartLocation = 2,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kNearLinkedReference = 6,
        kAtPackagelocation = 7,
        kAlias_Reference = 8,
        kAlias_Location = 9,
        kNearSelf = 12
    };

    // Two more kinds: a target that the game gives to the package, and a target among its settings.
    enum TargetType
    {
        kTarget = 10,
        kTargetLocation = 11
    };

    ~PackageLocation() override;                                                          // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;     // 01
    PackageLocation* GetAsPackageLocation() override;                                         // 02
    bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;  // 03

    TESObjectREFR* Function4a4c30(Actor* a_actor);
    bool           IsAtLocation(Actor* a_actor, std::uint32_t a_radius);
    void           GetDescription(BSString& a_description, TESForm* a_parent);
    std::int32_t   Function4a3480();
    TESObjectREFR* Function4a3550() const;
    // callee at 0x4a35f0, declared only
    void*          Function4a35f0();

    // Returns the keyword of a location near a linked reference, or nothing for other kinds of location.
    BGSKeyword* Function4a3690() const { return locType == kNearLinkedReference ? keyword : nullptr; }

    // Returns the cell of a location inside one, or nothing for other kinds of location.
    TESObjectCELL* GetCell() const { return locType == kInCell ? static_cast<TESObjectCELL*>(object) : nullptr; }

    // Returns the handle of the named reference, or the empty handle for other kinds of location.
    ObjectRefHandle GetLocRefHandle() const
    {
        ObjectRefHandle handle(kNullHandle);
        if (locType == kNearReference) {
            handle = refHandle;
        }
        return handle;
    }

    // Returns the radius around the location, or nothing for a location without one.
    std::uint32_t GetRadius() const
    {
        switch (locType) {
        case kNone:
        case kInCell:
            return 0;
        default:
            return rad;
        }
    }

    // The next four are defined beside the functions that call them, at 0x4a44f0 and 0x49a590.

    // Points the output at the reference that a location relative to a reference is measured from.
    inline void FindAnchorReference(AIWorldLocationContext* a_context, NiPointer<TESObjectREFR>& a_out);

    // Gives the point, cell and worldspace of a location near a start or editor location.
    inline void FindAnchorPoint(AIWorldLocationContext* a_context, NiPoint3& a_position, TESObjectCELL*& a_cell, TESWorldSpace*& a_world);

    // Points the output at the reference of a quest alias: the marker of a location alias, or the reference of a reference alias.
    inline void FindAliasReference(TESQuest* a_quest, NiPointer<TESObjectREFR>& a_out);

    // The same for a caller that holds only the location.
    inline void FindQuestReference(TESQuest* a_quest, NiPointer<TESObjectREFR>& a_out);

    std::int8_t   locType;  // 08
    std::uint32_t rad;      // 0C
    union
    {
        TESForm*        object;
        BGSKeyword*     keyword;
        ObjectRefHandle refHandle;
        std::uint32_t   aliasID;
        std::int32_t    targetIndex;
        std::uint8_t    packageDataID;
    };  // 10
};
static_assert(offsetof(PackageLocation, object) == 0x10, "PackageLocation::object offset");
