// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: JobThread_ebd020::JobThread_ebd020.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebd020 JobThread_ebd020::JobThread_ebd020
// CI hash: 0xebd020 ??0JobThread_ebd020@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_2_o2.cpp:122
// Adapted bodies: JobThread_ebd020::JobThread_ebd020.
#include "JobThread_ebd020.h"

// Starts with every state in the chain of free ones and none in use.
JobThread_ebd020::JobThread_ebd020()
    : pSemaphore(nullptr), pRingBuffer(nullptr), NextRingFetch(0), NextAvailStateIndex(0), ActiveStateList(kNoLink), ThreadNum(0),
      bShutDown(false)
{
    for (std::uint32_t index = 0; index < kStateCount - 1; ++index) {
        LinkA[index][0] = index + 1;
        LinkA[index][1] = kNoLink;
    }
    LinkA[kStateCount - 1][0] = LinkA[kStateCount - 1][1] = kNoLink;
}
