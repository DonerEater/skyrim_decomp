// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; sibling symbol map; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing and its class tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetHandle, after f4blk_1403e0000_d_o2.cpp:462 (CC0-1.0); IAnimationGraphManagerHolder::GetAnimationGraphManager has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/IAnimationGraphManagerHolder.cpp:6 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:340
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f5.cpp:326
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:109 resembles IAnimationGraphManagerHolder::GetAnimationGraphManager (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSArtObject, BSAnimationGraphManager, MagicCaster, NiAVObject, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BipedAnim, DoorTeleportData, REFR_LOCK, BSTSmartPointer, MagicSystem, MagicSystem::CastingSource, CastingSource::kLeftHand, CastingSource::kRightHand, CastingSource::kOther, CastingSource::kInstant, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, IAnimationGraphManagerHolder::GetAnimationGraphManager, TESObjectREFR::kLockExtra, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetMagicCaster, TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::IsDead, TESObjectREFR::ApplyArtObject, TESObjectREFR::GetScale, TESObjectREFR::GetWaterHeight, TESObjectREFR::CreateRefHandle, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, a_eventName, a_out, a_object, a_extraList, a_count, a_fromRefr, a_source, a_firstPerson, a_notEssential, a_artObject, a_duration, a_facingRef, a_attachToCamera, a_attachNode, a_interfaceEffect, a_transform, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, IAnimationGraphManagerHolder, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSAnimationGraphEvent, LOADED_REF_DATA, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder::Slot*, TESObjectREFR::Slot*, TESObjectREFR::SlotA*, TESObjectREFR::SetPositionBase, TESObjectREFR::HasSyncSprint, TESObjectREFR::AsActor, TESObjectREFR::unk*, a_inheritRotation, a_matrix, a_newCell, a_newSpace: GUESS(low)
// TESObjectREFR::AddLockChange, TESObjectREFR::GetMyLock, TESObjectREFR::GetObjectReference, TESObjectREFR::GetHandle, TESObjectREFR::DetachFromParentRef3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::DetachAllChildRef3D: SYMBOLS(tesv-2013-map)
// TESObjectREFR::GetItemCount, TESObjectREFR::GetRotationMatrix, TESObjectREFR::GetTransform, TESObjectREFR::MoveRefToNewSpace, TESObjectREFR::sub_140556E30: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace, TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../extradata/ExtraDataList_6b3a20.h"
#include "../forms/TESForm_6b3a20.h"
#include "BSPointerHandle_4792c0.h"

class BGSArtObject;
class BSAnimationGraphManager;
class BipedAnim;
class MagicCaster;
class NiAVObject;
class TESObjectCELL;
class TESWorldSpace;
struct BSAnimationGraphEvent;
struct DoorTeleportData;
struct LOADED_REF_DATA;
struct REFR_LOCK;

template <class T>
class BSTSmartPointer;

namespace MagicSystem
{
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Keeps the animation graphs of an object.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04();  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12

    bool GetAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_out) const { return GetAnimationGraphManagerImpl(a_out); }
};

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // The change flag of the lock.
    static constexpr std::uint32_t kLockExtra = 1 << 12;

    TESObjectREFR();            // callee at 0x2dd7d0
    ~TESObjectREFR() override;  // 00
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
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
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
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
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
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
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
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void AddLockChange();         // compared: 0x2df840
    void DetachAllChildRef3D();   // compared: 0x3038c0
    void ApplyArtObject(BGSArtObject* a_artObject, float a_duration, TESObjectREFR* a_facingRef, bool a_attachToCamera, bool a_inheritRotation,
        NiAVObject* a_attachNode, bool a_interfaceEffect);  // compared: 0x36d190

    float             GetScale() const;                                                        // callee at 0x2e6f30
    std::int32_t      GetItemCount(TESBoundObject* a_object);                                  // callee at 0x2e8630; a member of PlayerCharacter in the merged unit of that address
    NiMatrix3*        GetRotationMatrix(NiMatrix3& a_matrix) const;                            // callee at 0x2eedd0
    void              GetTransform(NiTransform& a_transform) const;                            // callee at 0x2eee20
    void              SetPositionBase(const NiPoint3& a_pos);                                  // callee at 0x2f0ef0
    void              MoveRefToNewSpace(TESObjectCELL* a_newCell, TESWorldSpace* a_newSpace);  // callee at 0x2f1e50
    TESWorldSpace*    GetWorldSpace() const;                                                   // callee at 0x2f3e00
    float             GetWaterHeight() const;                                                  // callee at 0x2f5860
    ObjectRefHandle   CreateRefHandle();                                                       // callee at 0x2f60c0
    DoorTeleportData* GetTeleportData() const;                                                 // callee at 0x301090
    REFR_LOCK*        GetMyLock() const;                                                       // callee at 0x301410
    void              sub_140556E30();                                                         // callee at 0x5d59b0
    bool              HasSyncSprint();                                                         // callee at 0x6aec50; guess: whether the animation graph says that it sprints; IsSyncSprintState in CrashLogger

    // The object that this reference places in the world.
    TESBoundObject* GetObjectReference() const { return data.objectReference; }
    // The handle of this reference; the number that names nothing while no one holds the reference.
    ObjectRefHandle GetHandle()
    {
        ObjectRefHandle handle;
        if (QRefCount() == 0) {
            handle.handle = g_invalidHandle219e55c;
        } else {
            ::CreateRefHandle(handle, this);
        }
        return handle;
    }

    // Defined where they are used, in TESObjectREFR_3038c0.h and world/BGSLocation_29a4d0.h.
    void   DetachFromParentRef3D();
    Actor* AsActor();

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
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
