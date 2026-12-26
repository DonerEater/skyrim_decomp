// Source exposure: mixed (community declarations; the pinned image listing; the sources the included header names).
// Code origin: written from the pinned image listing; the merged skyrim/controls/TogglePOVHandler_7b3bc0.h has the same comparison
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// operator==, a_lhs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a friend of BSFixedString there
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSFixedString.h, labelled there
#pragma once

#include "bscore/BSFixedString.h"

// Pooled strings are equal when they share their text.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.value == a_rhs.value;
}
