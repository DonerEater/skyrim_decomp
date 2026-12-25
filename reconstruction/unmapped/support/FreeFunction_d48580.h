// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record_d48580, Record_d48580::Record_d48580, Owner_d48580, Functiond48580, unk00, state, unk2A, record, a_owner, a_result: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A record of ten words and a state. A new record is empty: its state is 0 and its words are not set.
struct Record_d48580
{
    Record_d48580() : state(0) {}

    std::uint32_t unk00[10];  // 00
    std::uint16_t state;      // 28
};
static_assert(offsetof(Record_d48580, state) == 0x28, "Record_d48580::state offset");
static_assert(sizeof(Record_d48580) == 0x2C, "Record_d48580 size");

struct Owner_d48580
{
    std::uint8_t   unk0000[0x2B78];  // 0000
    Record_d48580* record;           // 2B78
};
static_assert(offsetof(Owner_d48580, record) == 0x2B78, "Owner_d48580::record offset");

void Functiond48580(const Owner_d48580* a_owner, Record_d48580* a_result);  // compared: 0xd48580
