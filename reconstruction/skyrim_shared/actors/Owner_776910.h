// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Owner_776910, Function776910, Helper_6c6380, RefreshQuery, UpdateLink, HasLiveLink, query, unk00, unkf8, unk100, unk9e0, unk9e8, unka1c, unka20, unkad0, unkad4, unkbeb, unkbec: GUESS(low) STANDIN
// Link_776910, Helper_819190, unk18, Process_776910, Helper_7001c0, Helper_6fd9e0: GUESS(low) STANDIN
// Query_776910, Source_776910, Helper_779090, g_unk_3254a78, a_delta, a_owner, a_query, a_kind, a_value, a_flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_776910;

// An object the owner links to; it is dropped once its state word reads zero.
struct Link_776910
{
    void Helper_819190(Owner_776910* a_owner);

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
};

// The object the owner holds at 0xf8.
struct Process_776910
{
    void Helper_7001c0(int a_kind, float a_value);
    void Helper_6fd9e0(bool a_flag);
};

// Two words filled in by the query below.
struct Query_776910
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// The object the query is sent to.
struct Source_776910
{
    void Helper_779090(Query_776910* a_query);
};

extern Source_776910* g_unk_3254a78;

struct Owner_776910
{
    void  Function776910(float a_delta);  // compared: 0x776910
    float Helper_6c6380(int a_kind);

    // True while a link is held whose state word is not zero.
    bool HasLiveLink() const { return unk9e0 && unk9e0->unk18 != 0; }

    // Drop the link once its state word reads zero; returns the link that is left.
    Link_776910* UpdateLink()
    {
        if (unk9e0 && unk9e0->unk18 == 0) {
            unk9e0->Helper_819190(this);
            unk9e0 = nullptr;
        }
        return unk9e0;
    }

    // Store the first word of the query result; true when its second word is set.
    bool RefreshQuery()
    {
        Query_776910 query = { 0, 0 };
        g_unk_3254a78->Helper_779090(&query);
        unkad0 = query.unk00;
        return query.unk04 != 0;
    }

    std::uint8_t    unk00[0xf8];   // 00
    Process_776910* unkf8;         // f8
    std::uint8_t    unk100[0x8e0]; // 100
    Link_776910*    unk9e0;        // 9e0
    std::uint8_t    unk9e8[0x34];  // 9e8
    float           unka1c;        // a1c
    std::uint8_t    unka20[0xb0];  // a20
    std::uint32_t   unkad0;        // ad0
    std::uint8_t    unkad4[0x117]; // ad4
    std::uint8_t    unkbeb;        // beb
    std::uint8_t    unkbec;        // bec
};
static_assert(offsetof(Owner_776910, unka1c) == 0xa1c, "timer offset");
static_assert(offsetof(Owner_776910, unkbeb) == 0xbeb, "flag byte offset");
