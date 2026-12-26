// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: declarations only; one declaration for the units that share this class. The merged BGSLoadGameBuffer.h declares LoadDataEndian with two arguments; the calls here pass three.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_0_f4.cpp:499
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadglobaldata.cpp:189
// a_formID, a_swapSize: GUESS(low)
// BGSLoadGameBuffer, GetVersion, LoadDataEndian, a_data, a_size, buffer, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the layout as in the merged skyrim_shared/saveload/BGSLoadGameBuffer.h
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the same merged header
// LoadStringA, apBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReadElementCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk10, unk18, unk1C, unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// A save game being read.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();  // 00
    virtual std::uint8_t GetVersion();  // 01

    std::uint32_t ReadElementCount();                                                            // callee at 0x637e10
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    char*         LoadStringA(char* apBuffer);                                                   // callee at 0x637b30
    bool          ReadFormID(std::uint32_t& a_formID);                                           // callee at 0x637ab0

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");
