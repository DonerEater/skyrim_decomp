// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextLayoutHelper_e534d0, SetModes, SetSelectable, IsReadOnly, Flags, unk00, unk58, unk60, flags, kReadOnly, kSelectable, kReformat, a_selectable, a_reformat: GUESS(low); GFxEditTextCharacter_d991e0.h has the class with no members
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the object that a text view asks for its layout.
class TextLayoutHelper_e534d0
{
public:
    enum Flags
    {
        kReadOnly = 1 << 0,
        kSelectable = 1 << 3,
        kReformat = 1 << 4
    };

    void SetModes(bool a_selectable, bool a_reformat);  // compared: 0xe534d0

    std::uint64_t unk00[0x58 / 8];  // 00
    std::uint64_t unk58;            // 58
    std::uint64_t unk60[0x28 / 8];  // 60
    std::uint16_t flags;            // 88

private:
    bool IsReadOnly() const { return (flags & kReadOnly) != 0; }

    void SetSelectable(bool a_selectable)
    {
        if (a_selectable) {
            flags |= kSelectable;
        } else {
            flags &= ~kSelectable;
        }
    }
};
static_assert(offsetof(TextLayoutHelper_e534d0, flags) == 0x88, "TextLayoutHelper_e534d0::flags offset");
