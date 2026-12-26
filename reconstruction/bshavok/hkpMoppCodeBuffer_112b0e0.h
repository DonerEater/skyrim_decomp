// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode: EXE_RTTI
// BuildType, kBuildNotSet, info, data, buildType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpMoppCodeBuffer, hkMemUtil, bufFree, makeCode, code, a_allocator, a_block, unk00, unk10, unk14, unk18: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

namespace hkMemUtil
{
    void bufFree(hkMemoryAllocator& a_allocator, void* a_block);  // callee at 0xaa3a70, for blocks that know their size

    // Frees a block of the calling thread's allocator.
    inline void bufFree(void* a_block) { bufFree(hkMemoryRouter::getBlockAllocator(), a_block); }
}

// The compiled tree of a large shape.
class hkpMoppCode : public hkReferencedObject
{
public:
    enum BuildType : std::int8_t
    {
        kBuildNotSet = 2
    };

    hkpMoppCode()
    {
        info.setZero();
        buildType = kBuildNotSet;
    }

    hkVector4             info;       // 10
    hkArray<std::uint8_t> data;       // 20
    BuildType             buildType;  // 30
};
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

// Collects code from its end to its start.
struct hkpMoppCodeBuffer
{
    hkpMoppCode* makeCode();

    std::uint64_t unk00[2];  // 00
    std::int32_t  unk10;     // 10, the size of the buffer
    std::int32_t  unk14;     // 14, the bytes used at its end
    std::uint8_t* unk18;     // 18
};
