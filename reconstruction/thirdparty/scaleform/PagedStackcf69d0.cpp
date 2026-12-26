// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array resize in the header is adapted from the CommonLibSSE-NG body cited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xcf69d0 PagedStackcf69d0<GASValuecf69d0>::LeavePage
// CI hash: 0xcf69d0 ?LeavePage@?$PagedStackcf69d0@VGASValuecf69d0@@@@QEAAXXZ
// 0xd17220 PagedStackcf69d0<Objectd17220*>::LeavePage
// CI hash: 0xd17220 ?LeavePage@?$PagedStackcf69d0@PEAVObjectd17220@@@@QEAAXXZ
// Objectd17220: GUESS(low) STANDIN; what the pointers point at is not known
// Adapted bodies: PageArraycf69d0::ResizeNoConstruct, see the header.
#include "PagedStackcf69d0.h"

class Objectd17220;

// Runs when the last item of a page is gone: puts the page aside and goes back to the top of the page before it.
// The first page stays; its bottom item is emptied instead.
template <class T>
void PagedStackcf69d0<T>::LeavePage()
{
    if (pages.GetSize() > 1) {
        Page* page = pages.Back();
        page->nextFree = freePages;
        freePages = page;
        pages.PopBack();

        pageStart = pages.Back()->items;
        pageEnd = pageStart + kPageItems;
        current = pageEnd - 1;
        if (pages.GetSize() > 1) {
            previousTop = pages.data[pages.GetSize() - 2]->items + kPageItems - 1;
        } else {
            previousTop = pageStart;
        }
    } else {
        ++current;
        SetEmpty(*current);
    }
}

template void PagedStackcf69d0<GASValuecf69d0>::LeavePage();
template void PagedStackcf69d0<Objectd17220*>::LeavePage();
