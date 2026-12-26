// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_608580, FixedStr_608580, Sub10_608580, Entry_608580, ArrBase_608580, Arr_608580, AllocFunctor_608580, Owner_608580, g_memMgr_608580, g_memMgrInit_608580, Function608580, Init_cde810, Allocate_cde250, GetSingleton, data00, unk00, str00, str08, sub10, PushBack_ce0a20, size00, cap08, unk0C, base10, arr08, arr28, AllocSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_608580
{
    void  Init_cde810(std::uint32_t* a_state);                                     // callee: 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::uint32_t a_align, bool a_flag);  // callee: 0xcde250

    // Returns the initialized memory manager singleton.
    static MemMgr_608580* GetSingleton();
};

extern MemMgr_608580 g_memMgr_608580;
extern std::uint32_t g_memMgrInit_608580;

inline MemMgr_608580* MemMgr_608580::GetSingleton()
{
    if (g_memMgrInit_608580 != 2u) {
        g_memMgr_608580.Init_cde810(&g_memMgrInit_608580);
    }
    return &g_memMgr_608580;
}

struct FixedStr_608580
{
    explicit FixedStr_608580(const char* a_text);  // callee: 0xeb0f90
    ~FixedStr_608580();                            // callee: 0xeb1100

    const char* data00;
};
static_assert(sizeof(FixedStr_608580) == 0x8, "FixedStr_608580 size");

struct Sub10_608580
{
    Sub10_608580();  // callee: 0x125ac80

    std::uint8_t unk00[0x28];
};
static_assert(sizeof(Sub10_608580) == 0x28, "Sub10_608580 size");

struct Entry_608580
{
    // Allocates storage for Entry_608580 from the memory manager singleton.
    static void* operator new(std::size_t a_size)
    {
        return MemMgr_608580::GetSingleton()->Allocate_cde250(a_size, 0u, false);
    }

    // Constructs an entry with two fixed strings and a default-constructed Sub10_608580.
    Entry_608580(const char* a_s1, const char* a_s2) : str00(a_s1), str08(a_s2), sub10() {}

    FixedStr_608580 str00;
    FixedStr_608580 str08;
    Sub10_608580    sub10;
};
static_assert(offsetof(Entry_608580, str08) == 0x8, "Entry_608580::str08");
static_assert(offsetof(Entry_608580, sub10) == 0x10, "Entry_608580::sub10");
static_assert(sizeof(Entry_608580) == 0x38, "Entry_608580 size");

struct AllocFunctor_608580;

struct ArrBase_608580
{
    std::uint32_t PushBack_ce0a20(AllocFunctor_608580* a_functor, std::uint32_t a_cap, std::uint32_t a_elemSize);  // callee: 0xce0a20

    std::uint32_t size00;
};
static_assert(sizeof(ArrBase_608580) == 0x4, "ArrBase_608580 size");

struct Arr_608580
{
    // Allocates the next slot index in the array via an allocator functor.
    std::uint32_t AllocSlot();

    Entry_608580** data00;
    std::uint32_t  cap08;
    std::uint8_t   unk0C[0x4];
    ArrBase_608580 base10;
};
static_assert(offsetof(Arr_608580, cap08) == 0x8, "Arr_608580::cap08");
static_assert(offsetof(Arr_608580, base10) == 0x10, "Arr_608580::base10");

struct AllocFunctor_608580
{
    // Constructs the allocator functor bound to a_arr.
    explicit AllocFunctor_608580(Arr_608580* a_arr) : arr08(a_arr) {}

    // Virtual destructor for the allocator functor interface.
    virtual ~AllocFunctor_608580() {}

    Arr_608580* arr08;
};
static_assert(offsetof(AllocFunctor_608580, arr08) == 0x8, "AllocFunctor_608580::arr08");
static_assert(sizeof(AllocFunctor_608580) == 0x10, "AllocFunctor_608580 size");

inline std::uint32_t Arr_608580::AllocSlot()
{
    AllocFunctor_608580 functor(this);
    return base10.PushBack_ce0a20(&functor, cap08, sizeof(Entry_608580*));
}

struct Owner_608580
{
    std::uint8_t unk00[0x28];
    Arr_608580   arr28;
};
static_assert(offsetof(Owner_608580, arr28) == 0x28, "Owner_608580::arr28");

void Function608580(Owner_608580* a_self, const char* a_s1, const char* a_s2);  // compared: 0x608580
