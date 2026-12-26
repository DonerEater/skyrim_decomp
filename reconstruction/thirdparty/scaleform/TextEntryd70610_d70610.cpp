// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the base class, the members and the constructor follow the merged StringViewd70580 (unmapped/support/StringViewd70580_d70580.h); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd70610 TextEntryd70610::TextEntryd70610
// Adapted bodies: TextEntryd70610::TextEntryd70610 follows StringViewd70580::StringViewd70580 in unmapped/support/StringViewd70580_d70580.cpp (CC0-1.0)
#include "TextEntryd70610_d70610.h"

// Takes over the two words of the span and clears the pointer and the flag.
TextEntryd70610::TextEntryd70610(const TextSpand70610& a_span) :
    BaseD70580(nullptr),
    unk10(false),
    text(a_span.text),
    length(a_span.length)
{
}
