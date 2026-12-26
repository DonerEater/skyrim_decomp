// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x2680d0 Function2680d0
// CI hash: 0x2680d0 ?Function2680d0@@YAPEAUSnapshot_267920@@PEAU1@PEBU1@@Z
// Adapted bodies: none; the merged 0xe28d30 (unmapped/wrappers/FreeFunction_e28d30) has the same shape, with other types and two more members
#include "FreeFunction_2680d0.h"

// Copies every field of one record to another and returns the destination.
Snapshot_267920* Function2680d0(Snapshot_267920* a_out, const Snapshot_267920* a_source)
{
    a_out->key = a_source->key;
    a_out->related = a_source->related;
    a_out->data = a_source->data;
    a_out->count = a_source->count;
    a_out->extra = a_source->extra;
    a_out->details = a_source->details;
    return a_out;
}
