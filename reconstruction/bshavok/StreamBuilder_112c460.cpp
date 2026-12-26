// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112c460 StreamBuilder::Write
// CI hash: 0x112c460 ?Write@StreamBuilder@@QEAAHPEAUStreamNode@@@Z
// Adapted bodies: none
#include "StreamBuilder_112c460.h"

// Writes a node, notes where its content ends, and returns its length.
std::int32_t StreamBuilder::Write(StreamNode* a_node)
{
    const std::int32_t start = target->position;
    WriteContent(a_node->id);
    const std::int32_t end = target->position;
    a_node->offset = end;
    a_node->isWritten = true;
    StreamMark& mark = target->marks.ExpandOne();
    mark.id = a_node->id;
    mark.offset = end;
    target->Flush();
    return end - start;
}
