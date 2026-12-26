// Source exposure: mixed (this project's unit for 0x1417d10; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Owner_1417f10, Context_1417f10, ScopedHandle_1417f10: GUESS(low) STANDIN
// GetContext_1417f10, a_owner, ReleaseSpecial_1417f10, a_ctx, a_payload, ReleaseTyped_1417f10, a_kind, a_first, a_second, shared_ptr, owner, payload, kind, first, second, Delete_1417f10, a_handle, kNone, kSpecial, Release, ReleaseSpecial, context, get: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Owner_1417f10;

struct Context_1417f10;

Context_1417f10* GetContext_1417f10(Owner_1417f10* a_owner);

void ReleaseSpecial_1417f10(Context_1417f10* a_ctx, void* a_payload);

void ReleaseTyped_1417f10(
    Context_1417f10* a_ctx,
    std::uint16_t a_kind,
    std::uint16_t a_first,
    std::uint16_t a_second,
    void* a_payload);

// guess: a payload of one of several kinds, which goes back to the context of its owner.
struct ScopedHandle_1417f10
{
    // guess: gives the payload back in the way of its kind, then lets go of the owner.
    ~ScopedHandle_1417f10()
    {
        if (kind != kNone && payload) {
            if (kind != kSpecial) {
                Release(owner.get(), kind, first, second, payload);
            } else {
                ReleaseSpecial(owner.get(), payload);
            }
            payload = nullptr;
        }
    }

    // guess: gives a payload of an ordinary kind back.
    static void Release(Owner_1417f10* a_owner, std::uint16_t a_kind, std::uint16_t a_first, std::uint16_t a_second, void* a_payload)
    {
        Context_1417f10* const context = GetContext_1417f10(a_owner);
        ReleaseTyped_1417f10(context, a_kind, a_first, a_second, a_payload);
    }

    // guess: gives a payload of the special kind back.
    static void ReleaseSpecial(Owner_1417f10* a_owner, void* a_payload)
    {
        Context_1417f10* const context = GetContext_1417f10(a_owner);
        ReleaseSpecial_1417f10(context, a_payload);
    }

    static constexpr std::uint16_t kNone = 0xFFFF;
    static constexpr std::uint16_t kSpecial = 0xFFFE;

    std::shared_ptr<Owner_1417f10> owner;    // 00
    void*                          payload;  // 10
    std::uint16_t                  kind;     // 18
    std::uint16_t                  first;    // 1A
    std::uint16_t                  second;   // 1C
};

void Delete_1417f10(ScopedHandle_1417f10* a_handle);
