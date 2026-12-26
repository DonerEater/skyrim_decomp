// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ContentKey_596ba0, ReadKey_596ba0, HandleA_596ba0, HandleF_596ba0, HandleB_596ba0, HandleD_596ba0, NotifyClient_596ba0, Function596ba0, g_flag_596ba0, g_client_596ba0, unk00, unk08, unk10, unk18, unk20, a_other, a_arg, a_key, a_client, a_code, a_op: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ContentKey_596ba0
{
    ContentKey_596ba0();                            // external: 0x125ac80
    ContentKey_596ba0(const ContentKey_596ba0& a_other);  // external: 0x584b00
    ~ContentKey_596ba0();                           // external: 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ContentKey_596ba0) == 0x28, "ContentKey_596ba0 size");

extern bool  g_flag_596ba0;    // external: 0x3210fc4
extern void* g_client_596ba0;  // external: 0x3210fb0

bool         ReadKey_596ba0(void* a_arg, ContentKey_596ba0* a_key);  // external: 0x588f30
std::int64_t HandleA_596ba0(ContentKey_596ba0 a_key);                // external: 0x5999a0
std::int64_t HandleF_596ba0(void* a_arg);                            // external: 0x599a80
std::int64_t HandleB_596ba0(void* a_arg);                            // external: 0x599c40
std::int64_t HandleD_596ba0(void* a_arg);                            // external: 0x599ee0
void         NotifyClient_596ba0(void* a_client, std::uint32_t a_code);  // external: 0x57f5d0

bool Function596ba0(std::uint32_t a_op, void* a_arg);  // compared: 0x596ba0
