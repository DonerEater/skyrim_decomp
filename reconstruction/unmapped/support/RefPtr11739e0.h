// Source exposure: mixed (the community source of the adapted body; the pinned image listing; declarations of unmapped/support/RefPtr121620.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x121620 (reconstruction/unmapped/support/RefPtr121620.cpp).
// Adapted bodies: RefPtr11739e0::Assign, treated as adapted: shaped like NiPointer::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefPtr11739e0: GUESS(low) STANDIN
// ptr, value08, value10, Assign: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name it has in NiPointer::operator= there
// AddRef, RefObject121620, Release: from unmapped/support/RefPtr121620.h, labelled there
#pragma once

#include <cstddef>
#include "RefPtr121620.h"

// A counted object reference together with two plain values that are copied along with it.
struct RefPtr11739e0
{
    RefObject121620* ptr;      // 0x00
    std::uint64_t    value08;  // 0x08
    std::uint32_t    value10;  // 0x10

    RefPtr11739e0& Assign(const RefPtr11739e0& a_rhs);  // compared: 0x11739e0
};
static_assert(offsetof(RefPtr11739e0, value08) == 0x08, "RefPtr11739e0::value08 offset");
static_assert(offsetof(RefPtr11739e0, value10) == 0x10, "RefPtr11739e0::value10 offset");
static_assert(sizeof(RefPtr11739e0) == 0x18, "RefPtr11739e0 size");
