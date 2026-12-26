// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1234bd0 Function1234bd0
// Adapted bodies: none
// Function1234bd0, SourceVtable_1234bd0, Source_1234bd0, Packet_1234bd0, Helper_1235850: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SourceVtable_1234bd0
{
    void* slots[3];
    void (*query_a)(void* src, void* out_a);
    void (*query_b)(void* src, void* out_b);
};

struct Source_1234bd0
{
    SourceVtable_1234bd0* vtable;
};

struct Packet_1234bd0
{
    Source_1234bd0* src;
    void* tag;
    float data_10[3];
    float data_1c;
    std::uint64_t unk_20;
};

extern void Helper_1235850(Packet_1234bd0* pkt, void* a2, void* a4, void* a5);

void Function1234bd0(Source_1234bd0* src, void* a2, void* a3, void* a4, void* a5);
