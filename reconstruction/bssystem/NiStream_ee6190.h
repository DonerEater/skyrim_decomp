// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; the sibling decompilations).
// Code origin: adapted from the sibling bodies cited in the .cpp; the background states and the check of the skin partitions are read from the pinned image.
// NiStream::LoadStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiStream_ee3980.h
// NiSkinPartition: EXE_RTTI STANDIN; only the members that are used
// NiSkinPartition::Partition, vertexDesc, bones, weights, vertexMap, bonePalette, triList, stripLengths, vertices, triangles, numBones, strips, bonesPerVertex, unk44, buffData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition::Partition::GetStripIndexCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// m_uiPartitions, m_pkPartitions, ms_RTTI, unk14, unk42, g_badPartition1a47498, gLinkIds_tls_0x9c0, linkIds, linkIdList, hasStrips: GUESS(low)
#pragma once

#include "NiStream_ee3980.h"

#include <string.h>

// The message for a file whose partitions hold strips.
extern const char g_badPartition1a47498[];

class NiSkinPartition : public NiObject
{
public:
    class Partition
    {
    public:
        std::uint32_t GetStripIndexCount();  // callee at 0xf08160

        std::uint64_t vertexDesc;      // 00
        std::uint16_t* bones;          // 08
        float* weights;                // 10
        std::uint16_t* vertexMap;      // 18
        std::uint8_t* bonePalette;     // 20
        std::uint16_t* triList;        // 28
        std::uint16_t* stripLengths;   // 30
        std::uint16_t vertices;        // 38
        std::uint16_t triangles;       // 3A
        std::uint16_t numBones;        // 3C
        std::uint16_t strips;          // 3E
        std::uint16_t bonesPerVertex;  // 40
        std::uint16_t unk42;           // 42
        float unk44;                   // 44
        void* buffData;                // 48
    };

    static_assert(sizeof(Partition) == 0x50, "NiSkinPartition::Partition size");

    static const NiRTTI ms_RTTI;  // at 0x331d9b0

    std::uint32_t m_uiPartitions;  // 10
    std::uint32_t unk14;           // 14
    Partition* m_pkPartitions;     // 18
};
static_assert(sizeof(NiSkinPartition) == 0x20, "NiSkinPartition size");

extern __declspec(thread) BSScrapArray<std::uint32_t>* gLinkIds_tls_0x9c0;
