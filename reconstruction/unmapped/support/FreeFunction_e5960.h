// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione5960, ListPartAe5960, ListPartBe5960, Liste5960, g_list_331dc98, Cleanup_17b2070, RegisterAtExit_15a7930: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ListPartAe5960
{
    ListPartAe5960();   // callee at 0xce0cb0
    ~ListPartAe5960();  // Releases internal list resources; defined out of line.

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ListPartAe5960) == 0x10, "ListPartAe5960 size");

struct ListPartBe5960
{
    ListPartBe5960();   // callee at 0xce0970
    ~ListPartBe5960();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ListPartBe5960) == 0x08, "ListPartBe5960 size");

struct Liste5960
{
    ListPartAe5960 first;   // 00
    ListPartBe5960 second;  // 10
};
static_assert(sizeof(Liste5960) == 0x18, "Liste5960 size");

extern Liste5960 g_list_331dc98;  // data at 0x331dc98

extern "C" void Cleanup_17b2070();                            // external: 0x17b2070
extern "C" int RegisterAtExit_15a7930(void (*a_callback)());  // external: 0x15a7930

int Functione5960();  // compared: 0xe5960
