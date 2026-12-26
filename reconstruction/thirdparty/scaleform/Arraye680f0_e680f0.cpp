// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the resize steps are adapted from the cited CommonLibSSE-NG body, in the shape of the merged unit FreeFunction_ddb190; written against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe680f0 Arraye680f0::Resize
// Adapted bodies: Arraye680f0::ResizeNoConstruct is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT); Resize follows Functionddb190 in reconstruction/unmapped/support/FreeFunction_ddb190.cpp (CC0-1.0)
#include "Arraye680f0_e680f0.h"

// Changes the size; destroys the elements that go and constructs the new ones.
void Arraye680f0::Resize(UPInt a_newSize)
{
    const UPInt oldSize = size;
    ResizeNoConstruct(this, a_newSize);
    if (a_newSize > oldSize) {
        Elemente680f0* next = data + oldSize;
        for (UPInt left = a_newSize - oldSize; left; --left) {
            new (next) Elemente680f0;
            ++next;
        }
    }
}
