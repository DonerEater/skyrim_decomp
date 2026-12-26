// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling symbol map, for one name; one name from the sibling fo4-private, through a solved unit; the pinned image listing; the sources of the included headers; sibling decompilations, only as the names and places cited below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The game forms that the pathing units read. Bases and their order are those of the image's type information.
// Adapted bodies: GetFormID is the accessor of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h (MIT); TESObjectCELL::IsInteriorCell makes the same flag test as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); TESObjectREFR::GetBaseObject is the accessor of src/RE/T/TESObjectREFR.cpp and GetParentCell that of include/RE/T/TESObjectREFR.h there (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESFullName, TESFullName::fullName, TESModel, model, TESObject, TESBoundObject, TESWorldSpace, TESObjectCELL, TESObjectREFR, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the virtual functions are left out
// IAnimationGraphManagerHolder, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor, MagicTarget, SpellDispelData, postUpdateDispelList, ActorValueOwner, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with the bases of the image's type information
// ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN EXE_RTTI; partial views
// boolBits, updateTargetTimer, criticalStage, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the solved unit skyrim_shared/actors/Actor_674b70.h
// Slot01, Slot02, Slot03, Slot04, Slot06, Slot07, Slot08, Slot09, a_out, unk0F4: GUESS(low); the forms of slots 07 and 09 are those of the solved units skyrim_shared/actors/Actor_6b5820.h and skyrim_shared/actors/Actor_6b5b00.h, slot 09 unlike the community declaration
// GetCoordinates, IsInteriorCell, kIsInteriorCell, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFormID, GetBaseObject, GetParentCell, TESObjectREFR::data, objectReference, angle, OBJ_REFR::location, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormID is a member of TESForm there, which skyrim_shared/forms/TESForm.h leaves out
// GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in skyrim_shared/refs/TESObjectREFR.h
// BGSWorldLocation, pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCellOrWorld, space: CRASHLOGGER_PDB(59818@2026.10.24)
// GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// GetLandHeight: SIBLING(fo4-private@1b765c70, author-permission); by way of the solved unit skyrim_shared/world/TESObjectCELL_2bec10.h
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectCELL.cpp:2764 (the name TESObjectCELL::GetLandHeight, by way of that unit; the file itself was not used)
// Function6a68f0: GUESS(low); its solved unit skyrim_shared/actors/Owner6a68f0.h declares a perk as the parameter and calls that signature a guess. 0x4d71a0 hands it a pathing location to fill, as here
// GetKeyForCell: GUESS(low); a helper for the packing that 0x4d7300, 0x4daf00 and 0x4db070 share
// a_height, a_locationOut, a_point, a_x, a_y, a_outCell, a_outWorld, unk08, unk0C, unk10, unk44, unk68, unk70: GUESS(low)
#pragma once

#include "bscore/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include "BSPathingLocation.h"

class AIProcess;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct SpellDispelData;
struct bhkCharacterMoveFinishEvent;

// The displayed name of a form.
class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08; a pooled string
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model of a form.
class TESModel : public BaseFormComponent
{
public:
    const char*   model;     // 08; a pooled string
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESObject : public TESForm
{
};

// A form that can be placed in the world.
class TESBoundObject : public TESObject
{
};

class TESWorldSpace :
    public TESForm,      // 00
    public TESFullName,  // 20
    public TESModel      // 30
{
public:
    // Gives the form id.
    FormID GetFormID() const { return formID; }

    // Packs the grid coordinates of a point into one key.
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_point);
};

class TESObjectCELL :
    public TESForm,     // 00
    public TESFullName  // 20
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // Gives the form id.
    FormID GetFormID() const { return formID; }

    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);

    // Gives the height of the land at a point; false and zero when the cell has no land.
    bool GetLandHeight(const NiPoint3& a_point, float& a_height);  // callee at 0x2bec10

    // Packs the grid coordinates of the cell into one key, as GetKeyForWorldCoord does for a point.
    std::uint32_t GetKeyForCell()
    {
        std::int32_t x;
        std::int32_t y;
        GetCoordinates(x, y);
        return (static_cast<std::int16_t>(x) << 16) | static_cast<std::uint16_t>(y);
    }

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint64_t  grassCreateLock;  // 30; a spin lock
    std::uint64_t  grassTaskLock;    // 38; a spin lock
    std::uint16_t  cellFlags;        // 40
    std::uint16_t  cellGameFlags;    // 42
    std::uint8_t   unk44[0xE4];      // 44
    TESWorldSpace* worldSpace;       // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// The part of a reference that its record holds.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // Gives the form id.
    FormID GetFormID() const { return formID; }

    // Gives the base object, or null when there is none.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    // Gives the cell the reference is in.
    TESObjectCELL* GetParentCell() const { return parentCell; }

    TESWorldSpace* GetWorldSpace() const;

    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68; the data kept while the object is loaded
    std::uint64_t  unk70[6];    // 70; the extra data list and the scale
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that magic can act on.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint64_t    unk10;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Something that has actor values.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// How something moves. The slots after 09 are left out.
struct IMovementState : public IMovementInterface
{
    ~IMovementState() override;  // 00
    virtual void  Slot01() = 0;  // 01
    virtual void  Slot02() = 0;  // 02
    virtual void  Slot03() = 0;  // 03
    virtual void  Slot04() = 0;  // 04
    virtual float DoGetMovementSpeed() = 0;  // 05
    virtual void  Slot06() = 0;  // 06
    virtual void  Slot07(NiPoint3& a_out) = 0;  // 07
    virtual void  Slot08() = 0;  // 08
    virtual float Slot09() = 0;  // 09; guess: the radius of the mover, which an actor's process keeps
};

class ActorState : public IMovementState
{
public:
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// A creature or person. The members after currentProcess are left out.
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    // guess: gives the actor's own pathing location; false when it has none.
    bool Function6a68f0(BSPathingLocation& a_locationOut);  // callee at 0x6a68f0

    std::uint32_t boolBits;           // E8
    float         updateTargetTimer;  // EC
    std::uint32_t criticalStage;      // F0
    std::uint32_t unk0F4;             // F4
    AIProcess*    currentProcess;     // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A place in a cell or a world space.
class BGSWorldLocation
{
public:
    bool GetCellOrWorld(TESObjectCELL** a_outCell, TESWorldSpace** a_outWorld) const;

    NiPoint3      pos;    // 00
    std::uint32_t unk0C;  // 0C
    TESForm*      space;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");
