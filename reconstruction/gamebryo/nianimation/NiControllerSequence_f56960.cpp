// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations via bscore/BSFixedString.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited in the header; offsets checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf56960 NiControllerSequence_f56960::GetTimeAt
// Adapted bodies: NiControllerSequence::GetTimeAt (both overloads), NiTextKeyMatch::NiTextKeyMatch and the NiRefObject constructor and destructor from momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "NiControllerSequence_f56960.h"

// The time of the text key a_textKey in this sequence, as seen from a_currentTime.
float NiControllerSequence_f56960::GetTimeAt(const BSFixedString& a_textKey, float a_currentTime)
{
    NiTextKeyMatch matchObject(a_textKey);
    return GetTimeAt(&matchObject, a_currentTime);
}
