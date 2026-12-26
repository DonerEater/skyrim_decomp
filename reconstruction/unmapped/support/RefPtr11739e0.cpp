// Source exposure: mixed (the community source of the adapted body; the pinned image listing; declarations of unmapped/support/RefPtr121620.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x121620 (reconstruction/unmapped/support/RefPtr121620.cpp).
// Adapted bodies: RefPtr11739e0::Assign, treated as adapted: shaped like NiPointer::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11739e0 RefPtr11739e0::Assign
// CI hash: 0x11739e0 ?Assign@RefPtr11739e0@@QEAAAEAU1@AEBU1@@Z
#include "RefPtr11739e0.h"

// Retains the source reference, releases the current one, then copies the pointer and both values.
RefPtr11739e0& RefPtr11739e0::Assign(const RefPtr11739e0& a_rhs)
{
    if (a_rhs.ptr != nullptr)
    {
        a_rhs.ptr->AddRef();
    }

    if (ptr != nullptr)
    {
        ptr->Release();
    }

    ptr = a_rhs.ptr;
    value08 = a_rhs.value08;
    value10 = a_rhs.value10;
    return *this;
}
