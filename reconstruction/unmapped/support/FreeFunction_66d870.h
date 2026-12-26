// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function66d870, FixedStr_66d870, Form_66d870, Event_66d870, Entry_66d870, Table_66d870, TestBit_66d870, HashFormID_ce2570, GetStat_24a450, ModStat_24a230, NotifyStat_24a380, g_statTotal_66d870, g_statMax_66d870, Copy_eb11e0, Find, data, unk00, formID14, unk18, flag0, flags58, form00, newVal08, oldVal0C, key00, unk04, value08, next10, capacity14, unk18_2, sentinel20, unk28, entries30, a_flags, a_bit, a_rhs, a_hashOut, a_formID, a_name, a_outVal, a_delta, a_key, a_self, a_event, a_source: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit_66d870(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct FixedStr_66d870
{
    FixedStr_66d870() : data(nullptr) {}
    ~FixedStr_66d870();  // callee at 0xeb1100

    void Copy_eb11e0(const FixedStr_66d870* a_rhs);  // callee at 0xeb11e0

    const char* data;  // 00
};
static_assert(sizeof(FixedStr_66d870) == 0x08, "FixedStr_66d870 size");

void HashFormID_ce2570(std::uint32_t* a_hashOut, std::uint32_t a_formID);  // callee at 0xce2570
bool GetStat_24a450(const FixedStr_66d870* a_name, std::int32_t* a_outVal);  // callee at 0x24a450
void ModStat_24a230(const FixedStr_66d870* a_name, std::int32_t a_delta);  // callee at 0x24a230
void NotifyStat_24a380(const FixedStr_66d870* a_name);  // callee at 0x24a380

extern FixedStr_66d870 g_statTotal_66d870;  // data at 0x31a5290
extern FixedStr_66d870 g_statMax_66d870;    // data at 0x31a5298

struct Form_66d870
{
    std::uint8_t  unk00[0x14];  // 00..13
    std::uint32_t formID14;     // 14
    std::uint8_t  unk18[0x40];  // 18..57
    union
    {
        std::uint8_t  flag0;    // 58
        std::uint32_t flags58;  // 58
    };
};
static_assert(offsetof(Form_66d870, formID14) == 0x14, "Form_66d870::formID14 offset");
static_assert(offsetof(Form_66d870, flags58) == 0x58, "Form_66d870::flags58 offset");

struct Event_66d870
{
    Form_66d870* form00;    // 00
    std::int32_t newVal08;  // 08
    std::int32_t oldVal0C;  // 0C
};
static_assert(offsetof(Event_66d870, newVal08) == 0x08, "Event_66d870::newVal08 offset");
static_assert(offsetof(Event_66d870, oldVal0C) == 0x0C, "Event_66d870::oldVal0C offset");

struct Entry_66d870
{
    std::uint32_t   key00;    // 00
    std::uint32_t   unk04;    // 04
    FixedStr_66d870 value08;  // 08
    Entry_66d870*   next10;   // 10
};
static_assert(offsetof(Entry_66d870, value08) == 0x08, "Entry_66d870::value08 offset");
static_assert(offsetof(Entry_66d870, next10) == 0x10, "Entry_66d870::next10 offset");
static_assert(sizeof(Entry_66d870) == 0x18, "Entry_66d870 size");

struct Table_66d870
{
    bool Find(std::uint32_t a_key, FixedStr_66d870* a_outVal) const
    {
        std::uint32_t hash;
        HashFormID_ce2570(&hash, a_key);
        if (entries30 != nullptr) {
            Entry_66d870* entry = &entries30[hash & (capacity14 - 1u)];
            if (entry->next10 != nullptr) {
                do {
                    if (entry->key00 == a_key) {
                        a_outVal->Copy_eb11e0(&entry->value08);
                        return true;
                    }
                    entry = entry->next10;
                } while (entry != sentinel20);
            }
        }
        return false;
    }

    std::uint8_t  unk00[0x14];  // 00..13
    std::uint32_t capacity14;   // 14
    std::uint64_t unk18_2;      // 18
    Entry_66d870* sentinel20;   // 20
    std::uint64_t unk28;        // 28
    Entry_66d870* entries30;    // 30
};
static_assert(offsetof(Table_66d870, capacity14) == 0x14, "Table_66d870::capacity14 offset");
static_assert(offsetof(Table_66d870, sentinel20) == 0x20, "Table_66d870::sentinel20 offset");
static_assert(offsetof(Table_66d870, entries30) == 0x30, "Table_66d870::entries30 offset");

std::uint32_t Function66d870(Table_66d870* a_self, Event_66d870* a_event, void* a_source);  // compared: 0x66d870
