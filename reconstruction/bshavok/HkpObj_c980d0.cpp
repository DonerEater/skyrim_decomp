// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc980d0 HkpObj_c980d0::BuildCache
// Adapted bodies: none
#include "HkpObj_c980d0.h"

// Packs and partially sorts the vertex keys of both simplex sets into the cache.
void HkpObj_c980d0::BuildCache(KeyCache_c980d0* a_out) const
{
    a_out->countA = static_cast<std::uint8_t>(countA);
    a_out->countB = static_cast<std::uint8_t>(countB);

    {
        std::uint16_t k0 = entriesA[0].key;
        if (countA >= 2) {
            std::uint16_t k1 = entriesA[1].key;
            std::int32_t  swaps = 0;
            if (k1 > k0) {
                std::uint16_t tmp = k1;
                k1 = k0;
                k0 = tmp;
                swaps++;
            }
            if (countA > 2) {
                std::uint16_t k2 = entriesA[2].key;
                if (k2 > k0) {
                    std::uint16_t tmp = k2;
                    k2 = k0;
                    k0 = tmp;
                    swaps++;
                }
                if (swaps == 1) {
                    std::uint16_t tmp = k2;
                    k2 = k1;
                    k1 = tmp;
                }
                a_out->keys[2] = k2;
            }
            a_out->keys[1] = k1;
        }
        a_out->keys[0] = k0;
    }

    {
        std::uint16_t k0 = entriesB[0].key;
        if (countB >= 2) {
            std::uint16_t k1 = entriesB[1].key;
            std::int32_t  swaps = 0;
            if (k1 > k0) {
                std::uint16_t tmp = k1;
                k1 = k0;
                k0 = tmp;
                swaps++;
            }
            if (countB > 2) {
                std::uint16_t k2 = entriesB[2].key;
                if (k2 > k0) {
                    std::uint16_t tmp = k2;
                    k2 = k0;
                    k0 = tmp;
                    swaps++;
                }
                if (swaps == 1) {
                    std::uint16_t tmp = k2;
                    k2 = k1;
                    k1 = tmp;
                }
                (a_out->keys + countA)[2] = k2;
            }
            (a_out->keys + countA)[1] = k1;
        }
        (a_out->keys + countA)[0] = k0;
    }
}
