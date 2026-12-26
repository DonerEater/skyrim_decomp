// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6dcfc0, Resolved_6dcfc0, Filter_6dcfc0, Form_6dcfc0, Entry_6dcfc0, EntryList_6dcfc0, Param_6dcfc0, Target_6dcfc0, Owner_6dcfc0, Resolve_1d7310, g_tlsFilter_6dcfc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Resolved_6dcfc0
{
    virtual void  Slot00();  // 00
    virtual void  Slot08();  // 08
    virtual void  Slot10();  // 10
    virtual void  Slot18();  // 18
    virtual void* GetKey();  // 20
};

struct Filter_6dcfc0
{
    bool ShouldSkip(void* a_key);  // 0x38f910
};

extern thread_local Filter_6dcfc0* g_tlsFilter_6dcfc0;  // tls+0x680

struct Form_6dcfc0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t type1A;       // 1A
};
static_assert(offsetof(Form_6dcfc0, type1A) == 0x1A, "Form_6dcfc0::type1A offset");

struct Entry_6dcfc0
{
    Form_6dcfc0*  form00;  // 00
    std::uint64_t val08;   // 08
    std::uint64_t val10;   // 10
};
static_assert(sizeof(Entry_6dcfc0) == 0x18, "Entry_6dcfc0 size");

struct EntryList_6dcfc0
{
    Entry_6dcfc0* data00;  // 00
    std::uint64_t cap08;   // 08
    std::uint32_t size10;  // 10
};
static_assert(offsetof(EntryList_6dcfc0, size10) == 0x10, "EntryList_6dcfc0::size10 offset");

struct Param_6dcfc0
{
    std::uint64_t val00;   // 00
    bool          flag08;  // 08
};
static_assert(offsetof(Param_6dcfc0, flag08) == 0x08, "Param_6dcfc0::flag08 offset");

struct Target_6dcfc0;

struct Owner_6dcfc0
{
    void HandleSpecial(Target_6dcfc0* a_target, Form_6dcfc0* a_form, const Param_6dcfc0* a_param);  // 0x6de5c0
    void HandleDefault(Target_6dcfc0* a_target, Form_6dcfc0* a_form, std::uint64_t a_val, std::uint32_t a_count,
        void* a_extra, bool a_flag1, bool a_flag2, bool a_flag3, bool a_flag4);  // 0x6dc310
};

Resolved_6dcfc0* Resolve_1d7310(Form_6dcfc0* a_form);  // 0x1d7310

void Function6dcfc0(Owner_6dcfc0* a_owner, Target_6dcfc0* a_target, const EntryList_6dcfc0* a_list);  // compared: 0x6dcfc0
