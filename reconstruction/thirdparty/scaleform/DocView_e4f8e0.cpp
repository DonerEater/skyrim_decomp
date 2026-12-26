// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe4f8e0 Scaleform::Render::Text::DocView::ReplaceText
// CI hash: 0xe4f8e0 ?ReplaceText@DocView@Text@Render@Scaleform@@QEAA_KPEB_W_K11@Z
// Adapted bodies: none.
#include "DocView_e4f8e0.h"

// Removes the characters from start to end and puts the new text in their place.
std::uint64_t Scaleform::Render::Text::DocView::ReplaceText(const wchar_t* a_text, std::uint64_t a_start, std::uint64_t a_end, std::uint64_t a_length)
{
    styledText->Functione44000(a_start, a_end >= a_start ? a_end - a_start : 0);
    return styledText->InsertString(a_text, a_start, a_length, 1);
}
