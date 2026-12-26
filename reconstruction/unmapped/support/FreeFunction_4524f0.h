// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; sibling source f3_decomp and fnv_decomp through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows Function4547c0 in the merged unit unmapped/support/FreeFunction_4547c0, whose table classes are used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataObjectList, BGSNamedPackageData, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IPackageData: EXE_RTTI STANDIN; the bases and their offsets are those of the image's type information; the creator registered under the key string makes a BGSPackageDataObjectList; the bases are declared again because no merged header has the two functions of IAITarget
// IAIWorldLocationHandle::Slot01, IAIWorldLocationHandle::Slot02, IAIWorldLocationHandle::Slot03, IAITarget::GetHandle, IAITarget::GetObject, BGSNamedPackageData::unk10: GUESS(low); GetHandle is slot 4, 0x451d60 in the object list, and GetObject slot 5, 0x451d90
// BGSPackageDataList, BGSPackageDataList::BGSPackageDataList, data, uids, dataSize, nextUID: CRASHLOGGER_PDB(59818@2026.10.24); BGSPackageDataList is declared again for the reason given at the class
// BGSPackageDataList::~BGSPackageDataList: GUESS(low)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// Function4524f0, a_reference, TargetContext, reference, unk08, g_string31e91d0, listed, context, created, provider, list, handle, BGSPackageDataList::Function44c300: STANDIN GUESS(low)
// Provider_4547c0, Table_4547c0, FixedStr_4547c0, GetTable_4547c0: from unmapped/support/FreeFunction_4547c0.h; TESObjectREFR, ObjectRefHandle: from skyrim_shared/refs/BSPointerHandleSmartPointer.h; labelled there
// Adapted bodies: Function4524f0, from Function4547c0 (unmapped/support/FreeFunction_4547c0.cpp, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "FreeFunction_4547c0.h"

class TESBoundObject;

// guess: what a target is looked up for
struct TargetContext
{
    TESObjectREFR* reference;  // 00
    void*          unk08;      // 08
};
static_assert(sizeof(TargetContext) == 0x10, "TargetContext size");

// The classes from here on are declared again: no merged header has the slots 4 and 5 on them.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    // guess: the reference and the object that the target stands for
    virtual ObjectRefHandle GetHandle(TargetContext* a_context);  // 04
    virtual TESBoundObject* GetObject(TargetContext* a_context);  // 05
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BGSNamedPackageData<IAITarget>) == 0x18, "BGSNamedPackageData size");

// No data members: partial view of BGSPackageDataObjectList.
class BGSPackageDataObjectList : public BGSNamedPackageData<IAITarget>
{
};

// A list of package data with a number for each entry. Declared again: the merged headers of the class lack the callee at 0x44c300 or the typed members.
class BGSPackageDataList
{
public:
    BGSPackageDataList();   // callee at 0x44b560
    ~BGSPackageDataList();  // callee at 0x44b580

    void Function44c300();  // callee at 0x44c300; the destructor calls it too, so it presumably empties the list

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

// The type name under which the creator of the object list is registered.
extern FixedStr_4547c0 g_string31e91d0;

void Function4524f0(TESObjectREFR* a_reference);  // compared: 0x4524f0
