// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: declarations as labelled below; MakeRefHandle follows the merged unit skyrim/ai/PackageLocation_4a36b0, GetFormID comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MakeRefHandle, from that merged unit
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:237 (SaveHavokData, Get3D; names only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:25376 (GatherHavokSaveData, SaveHavokDataForCollisionObject; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_2_f4.cpp:390 resembles MakeRefHandle (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for all units of references, with all bases, slots and the full size, the bases as the run-time type information of the image has them
// TESObjectREFR::data, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESObjectCELL, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last members lie 8 bytes further on in this build
// Get3D1, Get3D2, GetBiped2, BipedAnim, GetFireNode, GetCurrent3D, AsProjectile, Projectile, NiAVObject, BSTSmartPointer, a_firstPerson, ObjectRefHandle, TESObjectREFR::FinishLoadGame, a_buf, CreateAnimNoteReceiver, GetCurrentAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFormID, TESObjectREFR::GetHandle, TESObjectREFR::GetScale, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace, MoveRefToNewSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// SetCurrentSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim_shared/actors/SceneActor.cpp calls the function UpdateScene, on a view of its own
// SaveHavokData, apSaveGameBuffer, Get3D, GetRadius, apActorC, abIgnoreReservations, BGSHavokSaveData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GatherHavokSaveData, SaveHavokDataForCollisionObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); prefixed with the class name there
// SetPositionBase: GUESS(low); the name of the merged unit PlayerCharacter_7dd840
// Function2ffa60: GUESS(low); the name of the merged unit skyrim_shared/refs/TESObjectREFR_2ffa60.cpp
// ObjectRefHandlePtr, RefPtr17ebe0: GUESS(low); the names of the merged refs/BSPointerHandleSmartPointer.h and skyrim/ai/ActorProcess_720580.h
// g_invalidHandle219e55c: GUESS(low); the name most merged units give it
// CollisionVisitorData: GUESS(low); the name of the merged unit gamebryo/nimain/NiAVObject_104d720.h
// Function2ff700, Function3020c0, AsActor, MakeRefHandle, a_newCell, a_newSpace, a_stage, a_saveData, a_worldObject, a_visitorData, a_ref, unk90, unk9C, Slot*: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSTEventSink, ExtraDataList, FormID, HandleManager17ebe0, IAnimationGraphManagerHolder, NiPoint3, OBJ_REFR, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../extradata/ExtraDataList_2ff700.h"
#include "../forms/TESForm_2e1810.h"
#include "BSPointerHandle_194880.h"
#include "OBJ_REFR_2e1810.h"

class Actor;
class BSAnimNoteReceiver;
class BipedAnim;
class NiAVObject;
class Projectile;
class TESAmmo;
class TESObjectCELL;
class TESWorldSpace;
class bhkWorldObject;
struct BGSHavokSaveData;
struct CollisionVisitorData;
struct LOADED_REF_DATA;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Hold the reference a handle names; the image looks handles up through two copies of the lookup.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, callee at 0x2e1180; its merged unit has a buffer class of its own, FinishLoadBuffer

    // add
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void Slot8C();  // 8C
    virtual NiAVObject* GetCurrent3D() const;  // 8D
    virtual void Slot8E();  // 8E
    virtual Projectile* AsProjectile();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver();  // 9A, compared: 0x2f5520
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void          SaveHavokData(BGSSaveFormBuffer* apSaveGameBuffer);                        // compared: 0x2e1810
    std::uint32_t Function2ff700(const Actor* apActorC, bool abIgnoreReservations);          // compared: 0x2ff700
    void          Function3020c0();                                                          // compared: 0x3020c0

    // The number that names the form.
    FormID GetFormID() const { return formID; }
    // The reference as an actor, if it is one.
    Actor* AsActor();
    // The 3D of the reference, which is the new clone while the thread makes one.
    NiAVObject* Get3D() const;

    // Writes one body of the 3D into a save.
    static void SaveHavokDataForCollisionObject(bhkWorldObject* a_worldObject, CollisionVisitorData* a_visitorData);  // at 0x2e2230

    ObjectRefHandle GetHandle();                                                             // callee at 0x2f60c0
    TESWorldSpace*  GetWorldSpace() const;                                                   // callee at 0x2f3e00
    float           GetScale() const;                                                        // callee at 0x2e6f30
    float           GetRadius() const;                                                       // callee at 0x2ffd70
    bool            Function2ffa60() const;                                                  // callee at 0x2ffa60
    void            GatherHavokSaveData(BGSHavokSaveData* a_saveData);                       // callee at 0x2e1700
    void            SetPositionBase(const NiPoint3& a_pos);                                  // callee at 0x2f0ef0
    void            MoveRefToNewSpace(TESObjectCELL* a_newCell, TESWorldSpace* a_newSpace);  // callee at 0x2f1e50
    void            SetCurrentSceneActionComplete(std::uint32_t a_stage);                    // callee at 0x2e6ab0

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
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The handle of a reference; a reference nobody holds gets the empty one.
inline ObjectRefHandle MakeRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->_refCount & TESObjectREFR::kRefCountMask) == 0) {
        return ObjectRefHandle(g_invalidHandle219e55c);
    }
    return ObjectRefHandle(a_ref);
}
