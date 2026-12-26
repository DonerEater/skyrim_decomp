// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1234bd0 Function1234bd0
// Adapted bodies: none
// Function1234bd0, SourceVtable_1234bd0, Source_1234bd0, Packet_1234bd0, Helper_1235850: GUESS(low) STANDIN
#include "FreeFunction_1234bd0.h"

// Populates a stack packet via two virtual queries on the source and dispatches it to the helper.
void Function1234bd0(Source_1234bd0* src, void* a2, void* a3, void* a4, void* a5)
{
    Packet_1234bd0 pkt;
    pkt.src = src;
    pkt.tag = a3;
    pkt.data_10[0] = 0.0f;
    pkt.data_10[1] = 0.0f;
    pkt.data_10[2] = 0.0f;
    pkt.data_1c = 0.0f;
    pkt.unk_20 = 0;
    pkt.src->vtable->query_a(pkt.src, pkt.data_10);
    pkt.src->vtable->query_b(pkt.src, &pkt.data_1c);
    Helper_1235850(&pkt, a2, a4, a5);
}
