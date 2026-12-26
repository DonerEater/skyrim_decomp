// Source exposure: mixed (the pinned image listing; 2013 map symbol names, community and sibling declarations through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12765a0 Owner12765a0::Function12765a0
// CI hash: 0x12765a0 ?Function12765a0@Owner12765a0@@QEAAXPEBD@Z
// Adapted bodies: none.
#include "Owner12765a0.h"

// Takes the first text that reads the same, whatever the case, off the list; an empty text is ignored.
void Owner12765a0::Function12765a0(const char* a_text)
{
    if (a_text && *a_text) {
        for (TextIterator125d780 item = texts.begin(); item != texts.end(); ++item) {
            if (_stricmp(item->Get(), a_text) == 0) {
                texts.Erase(item);
                break;
            }
        }
    }
}
