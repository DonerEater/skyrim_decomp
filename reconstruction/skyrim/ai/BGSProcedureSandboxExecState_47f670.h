// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NextLinkedReference, GetReferenceHandle, CreateRefHandle17e640, g_emptyHandle219e55c, g_currentTime324430c, a_reference, a_out, unk00, unk70, unk78, reference, timer, held, linked, found, handle, isFollowing, unk08, unk30: GUESS(low)
// TESForm, TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, ExtraDataList::GetLinkedRef, a_keyword, BGSKeyword, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BGSProcedureSandboxExecState: EXE_RTTI
// BSPointerHandleSmartPointer, HandleManager17ebe0, BSPointerHandle, BSHandleRefObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSKeyword;
class TESObjectREFR;

class ExtraDataList
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x167450

    std::uint64_t unk00;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle g_emptyHandle219e55c;  // data at 0x219e55c
extern float               g_currentTime324430c;  // data at 0x324430c

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_reference);  // callee at 0x17e640

// Returns the empty handle for a reference that nothing holds any more, and otherwise creates a handle for it.
inline ObjectRefHandle GetReferenceHandle(TESObjectREFR* a_reference)
{
    if (a_reference && (a_reference->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_emptyHandle219e55c;
    }
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_reference);
    return handle;
}

class BGSProcedureSandboxExecState
{
public:
    bool NextLinkedReference();  // compared: 0x47f670

    std::uint8_t    unk00[0x6C];   // 00
    ObjectRefHandle reference;     // 6C
    std::uint32_t   unk70;         // 70
    float           timer;         // 74
    std::uint8_t    unk78[0x38];   // 78
    bool            isFollowing;   // B0
};
static_assert(offsetof(BGSProcedureSandboxExecState, reference) == 0x6C, "BGSProcedureSandboxExecState::reference offset");
static_assert(offsetof(BGSProcedureSandboxExecState, isFollowing) == 0xB0, "BGSProcedureSandboxExecState::isFollowing offset");
