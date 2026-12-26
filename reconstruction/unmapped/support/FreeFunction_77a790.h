// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_77a790, Guard_77a790, List_77a790, Target_77a790, Owner_77a790, helpers, g_lock_77a790, Function_77a790: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer: STANDIN GUESS(low); from skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Lock_77a790
{
    void LockForWrite_77a790();
    void UnlockForWrite_77a790();
};

struct Guard_77a790
{
    Lock_77a790* lock00;

    explicit Guard_77a790(Lock_77a790& a_lock) :
        lock00(&a_lock)
    {
        lock00->LockForWrite_77a790();
    }

    ~Guard_77a790() { lock00->UnlockForWrite_77a790(); }
};

struct Target_77a790
{
    virtual void Slot00_77a790();

    std::uint8_t unk08[0x18];
};

class Object_77a790 : public Target_77a790, public BSHandleRefObject
{
};

struct List_77a790
{
    std::uint32_t* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t size10;

    const std::uint32_t* Data_77a790() const { return data00; }

    void Add_77a790(const BSPointerHandle<Object_77a790>& a_handle);
};

static_assert(offsetof(List_77a790, size10) == 0x10, "layout");

struct Owner_77a790
{
    std::uint8_t unk00[0x90];
    List_77a790* lists90[1];
};

static_assert(offsetof(Owner_77a790, lists90) == 0x90, "layout");

extern Lock_77a790 g_lock_77a790;

void Function_77a790(Owner_77a790* a_owner, const BSPointerHandle<Object_77a790>& a_handle, int a_index);
