// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59b070 RecordNode59b070::Append
// CI hash: 0x59b070 ?Append@RecordNode59b070@@SAXAEBVContent125ac80@@AEAPEAU1@@Z
// Adapted bodies: none
#include "RecordNode59b070_59b070.h"

// The first record of an empty list becomes the list.
void RecordNode59b070::Append(const Content125ac80& a_record, RecordNode59b070*& a_first)
{
    RecordNode59b070* last = a_first;
    RecordNode59b070* node = new RecordNode59b070(a_record);
    if (!last) {
        a_first = node;
    } else {
        bool added = false;
        while (!added) {
            if (last->next) {
                last = last->next;
            } else {
                last->next = node;
                added = true;
            }
        }
    }
}
