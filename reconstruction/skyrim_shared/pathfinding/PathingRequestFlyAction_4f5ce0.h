// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: PathingRequestFlyAction::Read, AsIdle and ReadPoint3 are adapted from the Fallout 4 decompilation; offsets, slots, the form type and sizes are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_3_o2.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_3_o2.cpp:357
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140795290.cpp:78
// Adapted bodies: PathingRequestFlyAction::Read, AsIdle from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_3_o2.cpp, ReadPoint3 from src/f4global/f4g_140795290.cpp of the same revision (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyAction, PathingRequestFly, BSPathingStreamRead: EXE_RTTI
// PathingRequestFlyAction::Read, PathingRequestFly::Read, BSPathingStreamRead::ReadFloat, BSPathingStreamRead::ReadUnsigned, BSPathingStreamRead::ReadBool, BSPathingStreamRead::ReadFormID, AsIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingRequestFlyAction::eActionType, PathingRequestFlyAction::hTarget, PathingRequestFlyAction::TargetLocation, PathingRequestFlyAction::pFormEntry, PathingRequestFlyAction::pFormAction, PathingRequestFlyAction::pFormActionFailed, PathingRequestFlyAction::bDisableCollisionChecks, PathingRequestFlyAction::uiTargetCollisionGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared
// NiPoint3, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// gNullHandle_219e55c: STANDIN GUESS(low); the 32-bit null reference handle; the list of meh321/AddressLibraryDatabase has it as gNullHandle_*, id 400312, the address is added here
// LookupFormByID, CreateRefHandle: STANDIN GUESS(low); the names the merged units skyrim/ai/BGSProcedureShoutExecState_484a40.h and skyrim_shared/pathfinding/PathingDoor_4e0f60.h use
// GetReferenceHandle, kIdleFormType, ReadPoint3, BSPathingStreamRead::Slot02, BSPathingStreamRead::Slot03, BSPathingStreamRead::Slot05, BSPathingStreamRead::Slot06, BSPathingStreamRead::Slot07, BSPathingStreamRead::Slot08, BSPathingStreamRead::Slot09, BSPathingStreamRead::Slot0B, PathingRequestFly::Slot01, PathingRequestFly::Slot02, PathingRequestFly::Slot03, PathingRequestFly::unk08: GUESS(low)
// TESForm, FormType: from skyrim_shared/forms/TESForm.h, labelled there
// BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleLookup.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "size of the declared part of TESObjectREFR");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const std::uint32_t gNullHandle_219e55c;  // data at 0x219e55c

TESForm* LookupFormByID(std::uint32_t a_formID);                     // callee at 0x1e5860, declared only
void     CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640, declared only

class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();                        // 00
    virtual bool          ReadFloat(float& a_value);             // 01
    virtual bool          Slot02();                              // 02
    virtual bool          Slot03();                              // 03
    virtual bool          ReadUnsigned(std::uint32_t& a_value);  // 04
    virtual bool          Slot05();                              // 05
    virtual bool          Slot06();                              // 06
    virtual bool          Slot07();                              // 07
    virtual bool          Slot08();                              // 08
    virtual bool          Slot09();                              // 09
    virtual bool          ReadBool(bool& a_value);               // 0A
    virtual bool          Slot0B();                              // 0B
    virtual bool          ReadFormID(std::uint32_t& a_formID);   // 0C

    bool ReadPoint3(NiPoint3& a_point)
    {
        ReadFloat(a_point.x);
        ReadFloat(a_point.y);
        return ReadFloat(a_point.z);
    }
};

class PathingRequestFly
{
public:
    virtual ~PathingRequestFly();                      // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Read(BSPathingStreamRead& a_stream);  // 04; callee at 0x4f5570, declared only

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

class TESIdleForm : public TESForm
{
};

class PathingRequestFlyAction : public PathingRequestFly
{
public:
    void Read(BSPathingStreamRead& a_stream) override;  // 04; compared: 0x4f5ce0

    std::uint32_t      eActionType;              // 128
    ObjectRefHandle    hTarget;                  // 12C
    NiPoint3           TargetLocation;           // 130
    const TESIdleForm* pFormEntry;               // 140
    const TESIdleForm* pFormAction;              // 148
    const TESIdleForm* pFormActionFailed;        // 150
    bool               bDisableCollisionChecks;  // 158
    std::uint32_t      uiTargetCollisionGroup;   // 15C
};
static_assert(offsetof(PathingRequestFlyAction, eActionType) == 0x128, "eActionType offset");
static_assert(offsetof(PathingRequestFlyAction, TargetLocation) == 0x130, "TargetLocation offset");
static_assert(offsetof(PathingRequestFlyAction, pFormEntry) == 0x140, "pFormEntry offset");
static_assert(offsetof(PathingRequestFlyAction, uiTargetCollisionGroup) == 0x15C, "uiTargetCollisionGroup offset");
static_assert(sizeof(PathingRequestFlyAction) == 0x160, "PathingRequestFlyAction size");
