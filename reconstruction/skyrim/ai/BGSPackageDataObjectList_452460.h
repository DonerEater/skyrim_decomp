// Source exposure: mixed (community declarations through the included header; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataObjectList, IAITarget: EXE_RTTI
// BGSLoadFormBuffer::sub_140597CF0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAITarget::Slot04 to IAITarget::Slot0A: GUESS(low)
// BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BSTArray::unk0C, BSTArray::SetSize, ObjectListItem_452460, ObjectListItem_452460::handle, ::unk14, ::object, ::unk20, ::unk24, ::unk28, ::unk2C, BGSPackageDataObjectList::unk18, ::items, a_buf, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSPackageDataLocation_44e080.h"

class TESBoundObject;

class BGSLoadFormBuffer
{
public:
    std::uint32_t sub_140597CF0();  // callee at 0x637e10; reads one variable-length count
};

// guess: one object reference entry. The merged ObjectListItem_4511d0.h has the same layout, but its second
// interface declares no slot for loading.
class ObjectListItem_452460 : public IPackageDataAIWorldLocationHandle
{
public:
    std::uint32_t handle;  // 10
    std::uint32_t unk14;   // 14
    void*         object;  // 18
    std::uint32_t unk20;   // 20
    std::int32_t  unk24;   // 24
    std::uint32_t unk28;   // 28
    float         unk2C;   // 2C
};
static_assert(sizeof(ObjectListItem_452460) == 0x30, "the stride between two entries");

template <class T>
class BSTArray
{
public:
    bool SetSize(std::uint32_t a_size);  // callee at 0x453620

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

// What a package procedure acts on: one object, or several that are taken in turn.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual void            Slot04() = 0;                                 // 04
    virtual TESBoundObject* Slot05(AIWorldLocationContext* a_context) = 0;  // 05; the object of the current entry
    virtual void            Slot06() = 0;                                 // 06
    virtual void            Slot07() = 0;                                 // 07
    virtual bool            Slot08() = 0;                                 // 08; whether there is another entry
    virtual void            Slot09() = 0;                                 // 09; drops the current entry
    virtual std::uint32_t   Slot0A() = 0;                                 // 0A; the number asked for
};

class BGSPackageDataObjectList : public BGSNamedPackageData<IAITarget>
{
public:
    void LoadBuffer(BGSLoadFormBuffer* a_buf) override;  // compared: 0x452460

    std::uint64_t                   unk18;  // 18
    BSTArray<ObjectListItem_452460> items;  // 20
};
