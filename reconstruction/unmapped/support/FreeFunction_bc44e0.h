// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x206500 (unmapped/support/FreeFunction_206500): source copied, names replaced by placeholders.
// Functionbc44e0, Arraybc44e0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Arraybc44e0
{
    std::uint8_t unk00[0x08];
    void** data08;
    std::uint8_t unk10[0x08];
    std::uint32_t count18;
};

static_assert(offsetof(Arraybc44e0, data08) == 0x08, "offset");

static_assert(offsetof(Arraybc44e0, count18) == 0x18, "offset");

void*** Functionbc44e0(const Arraybc44e0* arr, void*** outEnd);
