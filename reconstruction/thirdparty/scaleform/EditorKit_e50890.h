// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the contributor-owned pack behind GRefCountImpl.h; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scaleform::GFx::Text::EditorKit: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the name accepted units use for the class of the object that 0xe48c00 creates here
// EditorKit::Caret, EditorKit::Selection, view, unk28, caret, selection, Set, Clear, position, color, start, end, a_view, a_position, a_color: GUESS(low)
// clipboard, keyMap, flags: GUESS(low); the names in GFxEditTextCharacter_d90620.h
// unk50, unk58, unk60, unk68, unk6C, unk70, unk74, activeTextColor, activeBackgroundColor, inactiveTextColor, inactiveBackgroundColor: GUESS(low)
// GRefCountImpl: declared in GRefCountImpl.h
#pragma once

#include "DocView_e4f8e0.h"
#include "GRefCountImpl.h"

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
namespace GFx
{
namespace Text
{

// The editor state of a text view.
class EditorKit : public GRefCountNTSImpl
{
public:
    // Where the caret stands and its colour.
    struct Caret
    {
        void Set(std::uint64_t a_position, std::uint32_t a_color)
        {
            position = a_position;
            color = a_color;
        }

        std::uint64_t position;  // 00
        std::uint32_t color;     // 08
    };

    // The selected characters.
    struct Selection
    {
        // Selects nothing.
        void Clear()
        {
            start = 0;
            end = 0;
        }

        std::uint64_t start;  // 00
        std::uint64_t end;    // 08
    };

    explicit EditorKit(Render::Text::DocView* a_view);
    ~EditorKit() override;

    GPtr<Render::Text::DocView> view;                     // 10
    GPtr<GRefCountImpl>         clipboard;                // 18
    GPtr<GRefCountImpl>         keyMap;                   // 20
    GPtr<GRefCountNTSImpl>      unk28;                    // 28
    Caret                       caret;                    // 30
    Selection                   selection;                // 40
    std::uint16_t               unk50;                    // 50
    void*                       unk58;                    // 58
    std::uint64_t               unk60;                    // 60
    float                       unk68;                    // 68
    std::uint32_t               unk6C;                    // 6C
    std::uint32_t               unk70;                    // 70
    std::uint32_t               unk74;                    // 74
    std::uint32_t               activeTextColor;          // 78
    std::uint32_t               activeBackgroundColor;    // 7C
    std::uint32_t               inactiveTextColor;        // 80
    std::uint32_t               inactiveBackgroundColor;  // 84
    std::uint16_t               flags;                    // 88
};
static_assert(offsetof(EditorKit, selection) == 0x40, "EditorKit::selection offset");
static_assert(offsetof(EditorKit, unk50) == 0x50, "EditorKit::unk50 offset");
static_assert(offsetof(EditorKit, activeTextColor) == 0x78, "EditorKit::activeTextColor offset");
static_assert(sizeof(EditorKit) == 0x90, "EditorKit size");

}  // namespace Text
}  // namespace GFx
}  // namespace Scaleform
