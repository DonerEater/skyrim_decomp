// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x89b4b0 Function89b4b0
// Adapted bodies: none
#include "FreeFunction_89b4b0.h"

// Copy-assigns the header, both ref-counted pointers, the scatter map, and the tail field from src into dst.
void Function89b4b0(Record_89b4b0* dst, const Record_89b4b0* src)
{
    dst->head = src->head;
    dst->ptr10 = src->ptr10;
    dst->ptr18 = src->ptr18;
    HashMap_89b4b0& dstMap = dst->map;
    dstMap = src->map;
    dst->tail = src->tail;
}
