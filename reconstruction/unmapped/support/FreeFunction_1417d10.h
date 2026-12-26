// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScopedHandle_1417d10, Owner_1417d10, Context_1417d10: GUESS(low)
// GetContext_1417d10, ReleaseSpecial_1417d10, ReleaseTyped_1417d10: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Owner_1417d10;
struct Context_1417d10;

Context_1417d10* GetContext_1417d10(Owner_1417d10* a_owner);
void ReleaseSpecial_1417d10(Context_1417d10* a_ctx, void* a_payload);
void ReleaseTyped_1417d10(
    Context_1417d10* a_ctx,
    std::uint16_t a_kind,
    std::uint16_t a_first,
    std::uint16_t a_second,
    void* a_payload);

struct ScopedHandle_1417d10 {
    ~ScopedHandle_1417d10();

    std::shared_ptr<Owner_1417d10> owner; // 00
    void* payload;                        // 10
    std::uint16_t kind;                   // 18
    std::uint16_t first;                  // 1A
    std::uint16_t second;                 // 1C
};
