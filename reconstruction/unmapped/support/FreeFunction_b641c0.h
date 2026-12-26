// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocB641c0, Slot00, Alloc, ThreadStateB641c0, unk00, alloc, g_tlsSlotB641c0, g_tlsGetValueB641c0, ModifierB641c0, type, unk02, size, unk12, vec30, vec40, OwnerB641c0, list, FindModifierB641c0, AddModifierB641c0, SetModifierVectorsB641c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct AllocB641c0
{
    virtual void Slot00();
    virtual void* Alloc(std::int32_t a_size);
};

struct ThreadStateB641c0
{
    std::uint8_t unk00[0x58]; // 0x00
    AllocB641c0* alloc;       // 0x58
};

extern std::uint32_t g_tlsSlotB641c0;
extern "C" void* (__stdcall* g_tlsGetValueB641c0)(std::uint32_t a_slot);

struct ModifierB641c0
{
    std::uint16_t type;       // 0x00
    std::uint8_t unk02[0x0E]; // 0x02
    std::uint16_t size;       // 0x10
    std::uint8_t unk12[0x1E]; // 0x12
    __m128 vec30;             // 0x30
    __m128 vec40;             // 0x40

    // Allocates a modifier block from the thread-local allocator.
    static void* operator new(std::size_t a_size)
    {
        auto* state = static_cast<ThreadStateB641c0*>(g_tlsGetValueB641c0(g_tlsSlotB641c0));
        return state->alloc->Alloc(static_cast<std::int32_t>(a_size));
    }

    // Initializes the modifier type tag and structure size.
    ModifierB641c0()
        : type(0x1B)
        , size(sizeof(ModifierB641c0))
    {
    }
};
static_assert(sizeof(ModifierB641c0) == 0x50, "ModifierB641c0 size");

struct OwnerB641c0
{
    std::uint8_t unk00[0x10]; // 0x00
    void* list;               // 0x10
};

ModifierB641c0* FindModifierB641c0(OwnerB641c0* a_owner, std::uint16_t a_type);
void AddModifierB641c0(OwnerB641c0* a_owner, void* a_list, ModifierB641c0* a_mod);
void SetModifierVectorsB641c0(OwnerB641c0* a_owner, const __m128& a_first, const __m128& a_second);
