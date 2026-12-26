// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below. The origin check reports AddCellGrassTask::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_4_f4.cpp:112 (CC0-1.0); that file was not opened and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_4_f4.cpp:112 resembles AddCellGrassTask::operator new (operatornew in the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, ExtraDataList, QueuedFile, IOTask, BSTask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::QueueAddCellGrassTask, TESObjectCELL::GetDataXandY, TESObjectCELL::GetLand, QueuedFile::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// AddCellGrassTask, AddCellGrassTask::CreateGrassLoadTaskForCell: SYMBOLS(tesv-2013-map)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// IOManager, ExtraTask173800, Function17e840: GUESS(low)
// BSTask::IncRefCount, BSTask::DecRefCount, remaining: GUESS(low); the names that the shared pointer templates ask for
// BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "../unmapped/support/TESObjectLAND_19edb0.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

class TESObjectCELL;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTask
{
public:
    virtual ~BSTask();

    // Counts one more holder.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared between threads
    }

    // Gives one holder back and deletes the task when it was the last one.
    void DecRefCount()
    {
        long remaining = _InterlockedDecrement(&refCount);  // the count is shared between threads
        if (remaining == 0) {
            delete this;
        }
    }

    long refCount;
    std::uint32_t unknown0C;
    std::uint64_t unknown10;
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class IOTask : public BSTask
{
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedFile : public IOTask
{
public:
    QueuedFile(std::uint32_t a_arg1, bool a_arg2);

    std::uint8_t unknown18[0x20];
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

class AddCellGrassTask : public QueuedFile
{
public:
    explicit AddCellGrassTask(TESObjectCELL& a_cell);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void CreateGrassLoadTaskForCell(TESObjectCELL& a_cell);

    TESObjectCELL* cell;  // 38
    std::int32_t x;       // 40
    std::int32_t y;       // 44
    bool cancel;          // 48
};
static_assert(sizeof(AddCellGrassTask) == 0x50, "AddCellGrassTask size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer();

    void Reset(T* a_ptr);

    T* ptr;
};

struct ExtraTask173800;  // the record that Function17e840 finds for one of the types (unmapped/support/ExtraDataList_173800.h)

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class ExtraDataList
{
public:
    void Function173800(BSTSmartPointer<AddCellGrassTask>& a_out);
    // Not reconstructed here; guess: finds the record of the type, or returns null.
    ExtraTask173800* Function17e840(std::uint32_t a_type);  // callee at 0x17e840
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectCELL
{
public:
    void GetDataXandY(std::int32_t& a_x, std::int32_t& a_y) const;
    TESObjectLAND* GetLand();
    void Function2cb6d0(AddCellGrassTask* a_task);

    std::uint8_t unk00[0x48];
    ExtraDataList extraList;  // 48
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class IOManager
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void QueueTask(IOTask* a_task);  // 11 (offset 0x88)

    static IOManager* singleton;
};
