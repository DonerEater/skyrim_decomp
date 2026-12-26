// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_1c5fb0, ScatterTableTraits_1c5fb0, Entry_1c5fb0, NoOpPreviousValueFunctor_1c5fb0, GenerateCRC_1c5fb0, CRC_1c5fb0, FixedString_1c5fb0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_1c5fb0
{
    // FixedString_1c5fb0::Copy, apText: GUESS(low)
    FixedString_1c5fb0(const char* apText);  // callee at 0xeb0f90, declared only
    FixedString_1c5fb0(const FixedString_1c5fb0& arOther);
    ~FixedString_1c5fb0();  // callee at 0xeb1100, declared only

    void Copy(const FixedString_1c5fb0& arOther);  // callee at 0xeb11e0, declared only

    bool operator==(const FixedString_1c5fb0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_1c5fb0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_1c5fb0(const FixedString_1c5fb0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_1c5fb0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_1c5fb0
{
    Entry_1c5fb0(const FixedString_1c5fb0& arKey, void* const& arValue, Entry_1c5fb0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_1c5fb0 Key;
    void* Value;
    Entry_1c5fb0* pNext;
};

struct NoOpPreviousValueFunctor_1c5fb0
{
};

struct ScatterTableTraits_1c5fb0
{
    typedef Entry_1c5fb0 EntryType;
};

struct ScatterTable_1c5fb0 : public BSTScatterTableKernel<ScatterTableTraits_1c5fb0>
{
    template <class F>
    bool SetAtImpl(const FixedString_1c5fb0& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_1c5fb0* pSentinel;
    std::uint64_t unk18;
    Entry_1c5fb0* pTable;
};
