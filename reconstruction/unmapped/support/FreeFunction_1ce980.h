// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1ce980, g_allocContext_tls_0x768, AllocContextGuard_1ce980, Item_1ce980, MapNode_1ce980, Map_1ce980, Owner_1ce980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

struct AllocContextGuard_1ce980
{
    explicit AllocContextGuard_1ce980(std::uint32_t a_context) : saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }

    ~AllocContextGuard_1ce980()
    {
        g_allocContext_tls_0x768 = saved;
    }

    std::uint32_t saved;  // 00
};

struct Item_1ce980
{
    ~Item_1ce980();  // callee at 0x1c9d00

    std::uint32_t lastError00;      // 000
    std::uint32_t unk04;            // 004
    Item_1ce980*  parent08;         // 008
    void*         fileMap10;        // 010
    std::uint64_t unk18;            // 018
    std::uint64_t unk20;            // 020
    std::uint64_t unk28;            // 028
    void*         lockedFile30;     // 030
    void*         file38;           // 038
    void*         bitArray40;       // 040
    void*         bitArray48;       // 048
    void*         bitArray50;       // 050
    char          fileName58[260];  // 058
    char          filePath15C[260]; // 15C
    void*         buffer260;        // 260
    std::uint64_t unk268[75];       // 268
    void*         tail4C0;          // 4C0
};
static_assert(sizeof(Item_1ce980) == 0x4C8, "Item_1ce980 size");

struct MapNode_1ce980
{
    MapNode_1ce980* next00;   // 00
    std::uint32_t   key08;    // 08
    std::uint32_t   unk0C;    // 0C
    Item_1ce980*    value10;  // 10
};
static_assert(offsetof(MapNode_1ce980, key08) == 0x08, "MapNode_1ce980::key08 offset");
static_assert(offsetof(MapNode_1ce980, value10) == 0x10, "MapNode_1ce980::value10 offset");

class Map_1ce980
{
public:
    virtual ~Map_1ce980();                           // 00
    virtual std::uint32_t HashKey(std::uint32_t a_key) const;  // 08

    void ClearAll_1d1450();  // callee at 0x1d1450

    MapNode_1ce980* GetFirstPos() const
    {
        for (std::uint32_t i = 0; i < hashSize08; ++i) {
            if (buckets10[i]) {
                return buckets10[i];
            }
        }
        return nullptr;
    }

    void GetNext(MapNode_1ce980*& a_pos, Item_1ce980*& a_val) const
    {
        a_val = a_pos->value10;
        if (a_pos->next00) {
            a_pos = a_pos->next00;
            return;
        }
        std::uint32_t idx = HashKey(a_pos->key08) + 1u;
        for (; idx < hashSize08; ++idx) {
            if (buckets10[idx]) {
                a_pos = buckets10[idx];
                return;
            }
        }
        a_pos = nullptr;
    }

    std::uint32_t    hashSize08;  // 08
    std::uint32_t    unk0C;       // 0C
    MapNode_1ce980** buckets10;   // 10
};
static_assert(offsetof(Map_1ce980, hashSize08) == 0x08, "Map_1ce980::hashSize08 offset");
static_assert(offsetof(Map_1ce980, buckets10) == 0x10, "Map_1ce980::buckets10 offset");

struct Owner_1ce980
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    Map_1ce980*   table10;  // 10
};
static_assert(offsetof(Owner_1ce980, table10) == 0x10, "Owner_1ce980::table10 offset");

void Function1ce980(Owner_1ce980* a_self);  // compared: 0x1ce980
