// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in TESFurniture_26e790.cpp.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesfurniture.cpp:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_4_o2.cpp:553 (InitItemImpl sets one of the flags from a keyword there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: class table slots after the last one declared are left out.
// TESFurniture, EntryPointData, entryPoint, disabledEntryPoints, keyword, entryPointDataArray, workBenchData, furnFlags, associatedForm, ActiveMarker, kCanSit, kCanSleep, a_object, a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESMagicTargetForm, TESObjectACTI, soundLoop, soundActivate, waterForm, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSOpenCloseForm, BGSOpenCloseForm::~BGSOpenCloseForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData, NiExtraData::~NiExtraData, name, BSFixedString, BSFurnitureMarker, offset, heading, entryProperties, BSFurnitureMarkerNode, markers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindBSFurnitureMarkerNode: CRASHLOGGER_PDB(59818@2026.10.24)
// IsMarkerEnabled: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Functionff13a0, g_fixedString332e398: GUESS(low); the names merged units give them
// kHasLeanMarker, kIsSpecialFurniture, Function26e790, GetFrom, SetFlag, kMaxMarkers, sit, sleep, lean, a_root, a_flag, a_on, canSit, canSleep, canLean, count, node, marker, GetMarker, GetMarkerCount, IsSitMarker, IsSleepMarker, IsLeanMarker, unk10: GUESS(low)
// BSTArray, size, NiObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3def40.h"
#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "BGSDefaultObjectManager_6a4840.h"

extern const BSFixedString g_fixedString332e398;

class NiExtraData : public NiObject
{
public:
    ~NiExtraData() override;  // 00

    BSFixedString name;  // 10
};

// One place at a piece of furniture where an actor can sit, sleep or lean. The three bits are the community AnimationType values.
struct BSFurnitureMarker
{
    float         offset[3];        // 00
    float         heading;          // 0C
    std::uint32_t sit : 1;          // 10
    std::uint32_t sleep : 1;
    std::uint32_t lean : 1;
    std::uint32_t unk10 : 13;
    std::uint32_t entryProperties : 16;
};
static_assert(sizeof(BSFurnitureMarker) == 0x14, "BSFurnitureMarker size");

class BSFurnitureMarkerNode : public NiExtraData
{
public:
    static BSFurnitureMarkerNode* FindBSFurnitureMarkerNode(NiAVObject* a_object);  // 0xff13d0
    BSFurnitureMarker* Functionff13a0(std::uint32_t a_index);                       // 0xff13a0

    // Returns the marker extra data stored on the object, whatever its type.
    static BSFurnitureMarkerNode* GetFrom(const NiAVObject* a_object)
    {
        return static_cast<BSFurnitureMarkerNode*>(a_object->GetExtraDataByName(g_fixedString332e398));
    }

    BSTArray<BSFurnitureMarker> markers;  // 18
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

// What an activator can be the target of; it has no data.
class TESMagicTargetForm
{
};

class TESObjectACTI :
    public TESBoundAnimObject,         // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public TESMagicTargetForm,         // no data
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm,           // 88
    public BGSKeywordForm              // 90
{
public:
    void*         soundLoop;      // A8
    void*         soundActivate;  // B0
    void*         waterForm;      // B8
    std::uint16_t flags;          // C0
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class TESFurniture : public TESObjectACTI
{
public:
    struct EntryPointData
    {
        std::uint32_t entryPoint;           // 00
        std::uint32_t disabledEntryPoints;  // 04
        BGSKeyword*   keyword;              // 08
    };

    // guess, from what this function stores in them: the community calls these two bits kSit28 and kCanLean.
    static constexpr std::uint32_t kHasLeanMarker = 1u << 28;
    static constexpr std::uint32_t kIsSpecialFurniture = 1u << 29;

    enum ActiveMarker : std::uint32_t
    {
        kCanSit = 1u << 30,
        kCanSleep = 1u << 31,
    };

    void Function26e790(NiAVObject* a_root);

    // Returns whether the plugin leaves this marker switched on.
    bool IsMarkerEnabled(std::uint32_t a_index) const
    {
        return a_index < kMaxMarkers && (furnFlags & (1u << a_index)) != 0;
    }

    // Switches one of the flags above on or off.
    void SetFlag(std::uint32_t a_flag, bool a_on)
    {
        if (a_on) {
            furnFlags |= a_flag;
        } else {
            furnFlags &= ~a_flag;
        }
    }

    static constexpr std::uint32_t kMaxMarkers = 25;

    BSTArray<EntryPointData> entryPointDataArray;  // C8
    std::uint16_t            workBenchData;        // E0
    std::uint32_t            furnFlags;            // E4
    SpellItem*               associatedForm;       // E8
};
static_assert(offsetof(TESFurniture, furnFlags) == 0xE4, "furnFlags offset");
static_assert(sizeof(TESFurniture) == 0xF0, "TESFurniture size");
