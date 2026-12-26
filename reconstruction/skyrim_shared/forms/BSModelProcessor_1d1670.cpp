// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d1670 TESModelDB::Startup
// CI hash: 0x1d1670 ?Startup@TESModelDB@@YAXXZ
// Adapted bodies: none
#include "BSModelProcessor_1d1670.h"

namespace TESModelDB
{
    namespace
    {
        class TESProcessor : public BSModelDB::BSModelProcessor
        {
        public:
            virtual ~TESProcessor();  // 00
            virtual void Process();   // 01

            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
        };
    }

    // Makes the game's model processor under the context kModelContext; the base class notes it as the one there is. Then sets the
    // name in g_name331f590 and calls Functionfc8b40.
    void Startup()
    {
        MemoryContextScope scope(kModelContext);
        new TESProcessor();
        BSModelDB::g_name331f590 = BSFixedString(kName17f7600);
        BSModelDB::Functionfc8b40();
    }
}
