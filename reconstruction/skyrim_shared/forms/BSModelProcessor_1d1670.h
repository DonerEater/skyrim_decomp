// Source exposure: mixed (the pinned image listing and its run-time type information; public Fallout 4 sibling, named by the origin check only; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESModelDB, TESModelDB::TESProcessor, BSModelDB, BSModelDB::BSModelProcessor, BSTSingletonExplicit: STANDIN EXE_RTTI
// singleton, Startup, Process, Functionfc8b40, g_name331f590, kName17f7600, kModelContext, scope, a_size: GUESS(low)
// BSFixedString, MemoryManager, MemoryContextScope: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_7_o2.cpp:453 resembles BSTSingletonExplicit::BSTSingletonExplicit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"

// Notes the one object of T when that object is made.
template <class T>
class BSTSingletonExplicit
{
public:
    BSTSingletonExplicit() { singleton = static_cast<T*>(this); }

    static T* singleton;  // data at 0x21a3780 for the model processor
};

namespace BSModelDB
{
    class BSModelProcessor : public BSTSingletonExplicit<BSModelProcessor>
    {
    public:
        virtual ~BSModelProcessor();  // 00
        virtual void Process();       // 01
    };

    void Functionfc8b40();  // callee at 0xfc8b40, declared only

    extern BSFixedString g_name331f590;  // data at 0x331f590
}

extern const char kName17f7600[];  // data at 0x17f7600

namespace TESModelDB
{
    // The allocation context that Startup makes the processor and the name in.
    constexpr std::uint32_t kModelContext = 0xD;

    // Makes the model processor and sets the name.
    void Startup();  // compared: 0x1d1670
}
