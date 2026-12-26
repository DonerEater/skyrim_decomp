// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Scaleform::GFx::Text::EditorKit: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond9c130, document, TextDocViewd9c130, editorKit: GUESS(low) STANDIN; the class as in the merged units of its neighbours, and the image carries no RTTI for it
// EditorKit::flags, EditorKit::kFlag80, SetFlag80, ClearFlag80, unk000, unk00, kit, a_kit, a_set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform { namespace GFx { namespace Text
{
    // What lets the user edit a text; only its flag word is declared.
    class EditorKit
    {
    public:
        // guess: what this flag bit stands for is not known.
        static constexpr std::uint16_t kFlag80 = 0x80;

        std::uint8_t  unk00[0x88];  // 00
        std::uint16_t flags;        // 88
    };
    static_assert(offsetof(EditorKit, flags) == 0x88, "EditorKit::flags offset");
}}}

// The view of the text document that the character shows.
struct TextDocViewd9c130
{
    std::uint8_t                     unk000[0x180];  // 000
    Scaleform::GFx::Text::EditorKit* editorKit;      // 180
};
static_assert(offsetof(TextDocViewd9c130, editorKit) == 0x180, "TextDocViewd9c130::editorKit offset");

class GFxEditTextCharacter
{
public:
    // Sets or clears one flag of the editor. It fills slot 0x62 of the table at 0x1a2fd20, so it is virtual in the image.
    // Declared as a plain member, because nothing is known of the slots before it.
    void Functiond9c130(bool a_set);  // compared: 0xd9c130

    std::uint8_t       unk000[0x118];  // 000
    TextDocViewd9c130* document;       // 118
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");
