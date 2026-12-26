// Source exposure: mixed (the pinned image listing; community declarations through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; allocator declaration from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function597400, OwnedString_597400, Item_597400, Target_597400, Owner_597400, Manager_597400, g_emptyStr_597400, g_mgr_597400, FreeBlock_597400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

extern const char g_emptyStr_597400[];

// noexcept: the target's exception data has a terminate state covering the deallocation calls
inline void FreeBlock_597400(void* block) noexcept
{
    MemoryManager::Instance().Deallocate(block, false);
}

struct OwnedString_597400
{
    inline OwnedString_597400()
        : data00(nullptr), len08(0), cap0A(0)
    {}

    // noexcept(false): the target's exception data ends state 0 before the null check and enters the terminate state at the allocator call
    inline ~OwnedString_597400() noexcept(false)
    {
        char* const ptr = data00;
        if (ptr) {
            FreeBlock_597400(ptr);
        }
    }

    inline const char* c_str() const
    {
        return data00 ? data00 : g_emptyStr_597400;
    }

    char*         data00;
    std::uint16_t len08;
    std::uint16_t cap0A;
};
static_assert(offsetof(OwnedString_597400, data00) == 0x00, "OwnedString_597400::data00 offset");
static_assert(offsetof(OwnedString_597400, len08) == 0x08, "OwnedString_597400::len08 offset");
static_assert(offsetof(OwnedString_597400, cap0A) == 0x0A, "OwnedString_597400::cap0A offset");

struct Item_597400
{
    Item_597400(const Item_597400& source);

    std::uint32_t      id00;
    OwnedString_597400 text08;
};
static_assert(sizeof(Item_597400) == 0x18, "Item_597400 size");

struct Target_597400
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void GetName(OwnedString_597400* outName);

    inline Item_597400 GetItem() const { return item50; }
    inline bool IsFlag8F() const { return flag8F; }

    std::uint8_t unk08[0x48];
    Item_597400  item50;
    std::uint8_t unk68[0x27];
    bool         flag8F;
};
static_assert(offsetof(Target_597400, item50) == 0x50, "Target_597400::item50 offset");
static_assert(offsetof(Target_597400, flag8F) == 0x8F, "Target_597400::flag8F offset");

struct Owner_597400
{
    Target_597400* GetTarget();
};

struct Manager_597400
{
    std::int32_t Submit(void* arg, Owner_597400* owner, Item_597400 item, const char* name, bool flag);
};

extern Manager_597400* g_mgr_597400;

// Queries the owner's target name and key, submits them to g_mgr_597400, and maps the status code.
std::int32_t Function597400(Owner_597400* owner, void* arg);  // compared: 0x597400
