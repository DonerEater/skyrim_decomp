// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESForm, Actor: EXE_RTTI STANDIN
// Function442610, MemoryManager_442610, LoadBuffer_442610, RefHandleBase_442610, Entry_442610, CreateRefHandle_442610, g_memMgr_442610, g_memInitState369ac98, g_headerValue31e7738, g_nullHandle219e55c: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager_442610
{
    void  SetUpOnce(std::uint32_t* a_state);                                        // compared callee: 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // compared callee: 0xcde250
};

extern MemoryManager_442610 g_memMgr_442610;        // 0x369a810
extern std::uint32_t        g_memInitState369ac98;  // 0x369ac98
extern std::uint32_t        g_headerValue31e7738;   // 0x31e7738
extern std::uint32_t        g_nullHandle219e55c;    // 0x219e55c

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

    std::uint8_t gap08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class RefHandleBase_442610
{
public:
    virtual ~RefHandleBase_442610();  // 00

    std::uint32_t refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(RefHandleBase_442610) == 0x10, "RefHandleBase_442610 size");

class Actor : public TESForm, public RefHandleBase_442610
{
};
static_assert(offsetof(Actor, refCount08) == 0x28, "Actor::refCount08 offset");

class LoadBuffer_442610
{
public:
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_width);  // compared callee: 0x637e70
    std::uint32_t LoadCount();                                                                // compared callee: 0x637e10
    void          ReadFormID(std::uint32_t* a_formID);                                        // compared callee: 0x637ab0
};

void CreateRefHandle_442610(std::uint32_t& a_out, Actor* a_target);  // compared callee: 0x17e4b0

class Entry_442610
{
public:
    Entry_442610();  // compared callee: 0x441930

    static void* operator new(std::size_t a_size)
    {
        if (g_memInitState369ac98 != 2u) {
            g_memMgr_442610.SetUpOnce(&g_memInitState369ac98);
        }
        return g_memMgr_442610.Allocate(a_size, 0, false);
    }

    std::uint32_t handle00;       // 00
    float         position04[3];  // 04
    float         value10;        // 10
    std::uint32_t unk14;          // 14
};
static_assert(offsetof(Entry_442610, position04) == 0x04, "Entry_442610::position04 offset");
static_assert(offsetof(Entry_442610, value10) == 0x10, "Entry_442610::value10 offset");
static_assert(sizeof(Entry_442610) == 0x18, "Entry_442610 size");

// Loads the global header value and allocates and populates each serialized entry from the save buffer.
void Function442610(LoadBuffer_442610* a_buffer);  // compared: 0x442610
