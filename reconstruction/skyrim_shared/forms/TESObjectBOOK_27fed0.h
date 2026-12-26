// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TESObjectBOOK, OBJ_BOOK, data, flags, teaches: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectBOOK::Function27fed0, OBJ_BOOK::SetFlagBit280ea0, formPrefix, unk01, unk0C, a_bit, a_set, a_skill: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OBJ_BOOK
{
    void SetFlagBit280ea0(std::int32_t a_bit, bool a_set)
    {
        if (a_set) {
            flags |= static_cast<std::uint8_t>(1 << a_bit);
            if (a_bit == 0 || a_bit == 2) {
                for (std::int32_t i = 0; i < 4; ++i) {
                    if ((i == 0 || i == 2) && i != a_bit) {
                        SetFlagBit280ea0(i, false);
                    }
                }
            }
        } else {
            flags &= static_cast<std::uint8_t>(~(1 << a_bit));
        }
    }

    std::uint8_t flags;
    std::uint8_t unk01[0x7];
    std::int32_t teaches;
    std::uint32_t unk0C;
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "book data size");

class TESObjectBOOK
{
public:
    void Function27fed0(std::int32_t a_skill);

    std::uint8_t formPrefix[0x110];
    OBJ_BOOK data;
};
static_assert(offsetof(TESObjectBOOK, data) == 0x110, "book data offset");
