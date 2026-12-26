// Source exposure: mixed (community declarations; the pinned image listing; the New Vegas sibling, named by the origin check only; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; explicit instantiation of the compiler's standard header template, as in the merged std/StdElement1289ce0.cpp.
// Adapted bodies: BSStringT::operator= in the header, after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:168 (MIT); the compared body is the standard header's own
// 0x12f33a0 std::_Move_backward_unchecked
// CI hash: 0x12f33a0 ??$_Move_backward_unchecked@PEAUStdElement12f33a0@@PEAU1@@std@@YAPEAUStdElement12f33a0@@PEAU1@00@Z
#include "StdElement12f33a0.h"

// Moves elements up within an array, the last one first. The strings have no move, so they are copied.
template StdElement12f33a0* std::_Move_backward_unchecked(StdElement12f33a0*, StdElement12f33a0*, StdElement12f33a0*);
