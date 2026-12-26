// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9a6ac0: GUESS(low)
// GFxVal_9a6ac0: GUESS(low)
// Payload_9a6ac0: GUESS(low)
// Self_9a6ac0: GUESS(low)
// g_inputMgr_9a6ac0: GUESS(low)
// AddRefVal_9a6ac0: GUESS(low)
// ReleaseVal_9a6ac0: GUESS(low)
// IsGamepad_9a6ac0: GUESS(low)
// GetDefaultObject_9a6ac0: GUESS(low)
// SendPayload_9a6ac0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxVal_9a6ac0;

void AddRefVal_9a6ac0(void* a_iface, GFxVal_9a6ac0* a_val, std::uint64_t a_data);
void ReleaseVal_9a6ac0(void* a_iface, GFxVal_9a6ac0* a_val, std::uint64_t a_data);

struct GFxVal_9a6ac0
{
    bool IsManaged() const
    {
        return ((type08 >> 6) & 1) != 0;
    }

    GFxVal_9a6ac0(const GFxVal_9a6ac0& a_other)
        : iface00(nullptr)
        , type08(a_other.type08)
        , val10(a_other.val10)
    {
        if (a_other.IsManaged()) {
            iface00 = a_other.iface00;
            AddRefVal_9a6ac0(iface00, this, val10);
        }
    }

    ~GFxVal_9a6ac0()
    {
        if (IsManaged()) {
            ReleaseVal_9a6ac0(iface00, this, val10);
        }
    }

    void* iface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    std::uint64_t val10;
};
static_assert(sizeof(GFxVal_9a6ac0) == 0x18, "GFxVal_9a6ac0 size");
static_assert(offsetof(GFxVal_9a6ac0, type08) == 0x08, "GFxVal_9a6ac0::type08");
static_assert(offsetof(GFxVal_9a6ac0, val10) == 0x10, "GFxVal_9a6ac0::val10");

struct Self_9a6ac0
{
    std::uint8_t unk00[0x28];
    const GFxVal_9a6ac0* valPtr28;
};
static_assert(offsetof(Self_9a6ac0, valPtr28) == 0x28, "Self_9a6ac0::valPtr28");

struct Payload_9a6ac0
{
    Self_9a6ac0* self00;
    GFxVal_9a6ac0* val08;
    std::uint32_t flags10;
};
static_assert(offsetof(Payload_9a6ac0, val08) == 0x08, "Payload_9a6ac0::val08");
static_assert(offsetof(Payload_9a6ac0, flags10) == 0x10, "Payload_9a6ac0::flags10");

extern void* g_inputMgr_9a6ac0;

bool IsGamepad_9a6ac0(void* a_mgr);
void* GetDefaultObject_9a6ac0(std::uint32_t a_id);
void SendPayload_9a6ac0(void* a_obj, Payload_9a6ac0* a_payload);

/// Copies the managed value at offset 0x28 and dispatches it to the active input default object and object 0x173 when its type matches 7.
void Function9a6ac0(Self_9a6ac0* a_self);  // compared: 0x9a6ac0
