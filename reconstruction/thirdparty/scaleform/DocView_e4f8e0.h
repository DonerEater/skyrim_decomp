// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scaleform::Render::Text::DocView, Scaleform::Render::Text::StyledText: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views with the members used here
// StyledText::InsertString: CRASHLOGGER_PDB(59818@2026.10.24)
// DocView::ReplaceText, StyledText::Functione44000, a_text, a_start, a_end, a_length, a_count, a_arg4: GUESS(low)
// DocView::styledText: GUESS(low); the name in GFxEditTextCharacter_d9cce0.h
#pragma once

#include "../../unmapped/support/GPtr_e50890.h"

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
namespace Render
{
namespace Text
{

// The text a view shows.
class StyledText : public GRefCountNTSImpl
{
public:
    void          Functione44000(std::uint64_t a_start, std::uint64_t a_count);  // callee at 0xe44000
    std::uint64_t InsertString(const wchar_t* a_text, std::uint64_t a_start, std::uint64_t a_length, std::uint32_t a_arg4);  // callee at 0xe429a0
};

// A view on a text.
class DocView : public GRefCountNTSImpl
{
public:
    std::uint64_t ReplaceText(const wchar_t* a_text, std::uint64_t a_start, std::uint64_t a_end, std::uint64_t a_length);

    GPtr<StyledText> styledText;  // 10
};
static_assert(offsetof(DocView, styledText) == 0x10, "DocView::styledText offset");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
