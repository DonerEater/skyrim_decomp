// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: declarations, with short accessors named under Adapted bodies or written from the pinned image listing; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::HasRadiusOverride, from f4blk_140470000_e_f2.cpp:211; GetHandle, from f4blk_140400000_d_f4.cpp:234; LOADED_REF_DATA::HasHavok, from f4blk_140140000_3_o2.cpp:66 (all CC0-1.0). The other sibling files are where declared names come from.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:211
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_d_f4.cpp:234
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2_mbsscraparray-bstarray.cpp:282
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:1321
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_f4.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_d_f4.cpp:640
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140480260.cpp:362
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_3_o2.cpp:66
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_9_f4.cpp:1171
// The base list is that of the image's run-time type information.
// TESObjectREFR, OBJ_REFR, objectReference, angle, location, LOADED_REF_DATA, currentWaterType, relevantWaterHeight, cachedRadius, LOADED_REF_DATA::flags, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, TESWaterForm, BSAnimationGraphEvent, MagicCaster, MagicSystem, CastingSource, kLeftHand, kRightHand, kOther: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetEditorLocation2, a_outPos, a_outRot, a_outWorldOrCell, a_fallback, AddObjectToContainer, a_object, a_extraList, a_count, a_fromRefr, GetMagicCaster, a_source, InitHavok, Load3D, a_backgroundLoading, ShouldBackgroundClone, Get3D1, a_firstPerson, Get3D2, SetObjectReference, GetLinearVelocity, a_velocity, GetSaveParentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_fallback is a cell there, but the function at 0x2dfa60 tests its form type, so it is declared as any form
// PopulateGraphProjectsToLoad, apRoot3D, arProjects, BSStaticStringT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class table of the image has the function in slot 72, where CommonLibSSE-NG lists that name
// CanBeMoved, ActivateRef, a_activator, a_arg2, a_defaultProcessingOnly, GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetInventoryChanges, GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged TESObjectREFR_22b2c0.h gives the first an unused form type, which the callers here do not pass
// SetPositionBase: GUESS(low); the name the merged units give this callee
// a_newPosition, a_from, a_skipDisabled, a_anyWorldspace: GUESS(low)
// GetVisibleDistant, InitFromLeveledItemBase, InitScripts, GetRadius, HasRadiusOverride, IsDeleted, GetHandle, UpdateChildActivates, HasHavok: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives it
// SetPositionOnAxis: CRASHLOGGER_PDB(59818@2026.10.24); without the address suffix it has there
// CreateRefHandle17e640, a_out, a_ref: GUESS(low); the name of the merged bsscript/GameFunctions_35cfa0.h
// ObjectRefHandlePtr: GUESS(low); the name of several merged units
// g_invalidHandle219e55c: GUESS(low); it has the name and type of many merged units, such as bsscript/GameFunctions_356ff0.h
// HasSearchableBase, Function2eeb70, Function2fd880, a_root, a_sink: GUESS(low); the names of the merged units bsscript/TESObjectREFR_2fd880.h and skyrim_shared/refs/TESObjectREFR_2eeb70.h
// Function2e6870, a_alias, a_reference, a_axis, a_coordinate, kHavokReady, kRadiusOverrideBit, handle: GUESS(low)
// Unk3B to Unk3C, Unk3E to Unk59, Unk5B, Unk5D to Unk65, Unk67 to Unk69, Unk6B to Unk6C, Unk6E, Unk71, Unk73 to Unk83, Unk85, Unk87 to Unk96, Unk98 to UnkA1, unk00, unk90, unk9C: GUESS(low)
// BGSRefAlias, InventoryChanges, NiAVObject, TESContainer, TESObjectCELL, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../extradata/ExtraDataList_2dfa60.h"
#include "../forms/TESForm_180a90.h"

class BGSRefAlias;
class InventoryChanges;
class MagicCaster;
class NiAVObject;
class TESContainer;
class TESObjectCELL;
class TESObjectREFR;
class TESWaterForm;
class TESWorldSpace;
struct BSAnimationGraphEvent;
template <std::uint32_t N>
class BSStaticStringT;

namespace MagicSystem
{
    enum class CastingSource : std::int32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2
    };
}

// A reference that a handle names, held for as long as the pointer lives.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Fills the handle and returns its address.
ObjectRefHandle* CreateRefHandle17e640(ObjectRefHandle* a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// What a reference stands for, where it is and how it is turned.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of what a reference keeps while its 3D is loaded.
struct LOADED_REF_DATA
{
    static constexpr std::uint16_t kHavokReady = 1 << 0;

    // guess: whether the reference has its physics set up.
    bool HasHavok() const { return (flags & kHavokReady) != 0; }

    std::uint64_t unk00[3];             // 00
    TESWaterForm* currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
    float         cachedRadius;         // 24, negative until computed
    std::uint16_t flags;                // 28
};
static_assert(offsetof(LOADED_REF_DATA, cachedRadius) == 0x24, "LOADED_REF_DATA::cachedRadius offset");
static_assert(offsetof(LOADED_REF_DATA, flags) == 0x28, "LOADED_REF_DATA::flags offset");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESForm* a_fallback);  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual void Unk5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void InitHavok();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk71();  // 71
    virtual bool PopulateGraphProjectsToLoad(const NiAVObject* apRoot3D, BSScrapArray<BSStaticStringT<260>>& arProjects) const;  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
    virtual void Unk85();  // 85
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const;  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    static constexpr std::uint32_t kRadiusOverrideBit = 13;

    static void SetPositionOnAxis(TESObjectREFR* a_reference, char a_axis, float a_coordinate);  // the function at 0x3508d0

    // Whether the reference carries its own radius.
    bool HasRadiusOverride() const { return (formFlags >> kRadiusOverrideBit) & 1; }

    // The handle of the reference; the empty one while nothing holds the reference.
    ObjectRefHandle GetHandle()
    {
        ObjectRefHandle handle;
        if ((refCount & kRefCountMask) == 0) {
            handle.handle = g_invalidHandle219e55c;
            return handle;
        }
        CreateRefHandle17e640(&handle, this);
        return handle;
    }

    // Each defined in the header of the unit that uses it.
    TESContainer*  GetContainer() const;
    TESWorldSpace* GetWorldSpace() const;
    bool           IsDeleted() const;
    bool           HasSearchableBase() const;
    bool           Function2fd880(const NiAVObject* a_root, BSStaticStringT<260>& a_sink) const;

    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
                     bool a_defaultProcessingOnly);  // callee at 0x2f11b0
    float GetDistanceBetweenSquared(const TESObjectREFR* a_from, bool a_skipDisabled, bool a_anyWorldspace) const;  // callee at 0x2f41e0

    bool              CanBeMoved();                                      // callee at 0x2e73a0
    const char*       Function2eeb70() const;                            // callee at 0x2eeb70; guess: the path of the base form's model
    void              Function2e6870(BGSRefAlias* a_alias);              // the function at 0x2e6870
    InventoryChanges* GetInventoryChanges();                             // callee at 0x22b2c0
    float             GetRadius() const;                                 // the function at 0x2ffd70
    float             GetScale() const;                                  // callee at 0x2e6f30
    bool              GetVisibleDistant() const;                         // callee at 0x2e49c0
    void              InitFromLeveledItemBase();                         // the function at 0x301750
    void              InitScripts();                                     // the function at 0x2e7400
    void              SetPositionBase(const NiPoint3& a_newPosition);    // callee at 0x2f0ef0
    bool              UpdateChildActivates();                            // the function at 0x302d50

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
