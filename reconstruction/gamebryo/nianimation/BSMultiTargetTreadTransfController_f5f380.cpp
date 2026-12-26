// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSMultiTargetTreadTransfController_f5f380::SetUpStorage.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf5f380 BSMultiTargetTreadTransfController_f5f380::SetUpStorage
// CI hash: 0xf5f380 ?SetUpStorage@BSMultiTargetTreadTransfController_f5f380@@QEAAXGG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:1
// Adapted bodies: BSMultiTargetTreadTransfController_f5f380::SetUpStorage.
#include "BSMultiTargetTreadTransfController_f5f380.h"

#include <cstring>

// Makes the blends and the empty links.
void BSMultiTargetTreadTransfController_f5f380::SetUpStorage(std::uint16_t newCount, std::uint16_t newLinkCount)
{
    interpCount = newCount;
    linkCount = newLinkCount;
    if (newCount) {
        blendInterps = new BSBlendTreadTransfInterpolator_f5f380[newCount];
        for (std::uint16_t i = 0; i < newCount; ++i) {
            blendInterps[i].IncRefCount();
        }
        links = static_cast<LinkAVObj_f5f380**>(NiMallocEac790(sizeof(LinkAVObj_f5f380*) * newLinkCount));
        memset(links, 0, sizeof(LinkAVObj_f5f380*) * newLinkCount);
        for (std::uint16_t i = 0; i < newLinkCount; ++i) {
            links[i] = new LinkAVObj_f5f380;
        }
    }
}
