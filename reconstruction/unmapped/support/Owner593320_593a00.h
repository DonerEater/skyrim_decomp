// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names; sibling game code through a merged unit).
// Code origin: written from the pinned image listing; the shared declarations and the array steps come from the included Owner593320_593320.h, credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner593320, Owner593320::Function593a00: STANDIN GUESS(low); declared in the included Owner593320_593320.h, labelled there
// BSPlatform::NumberedText: declared in the included BSUserContent.h, labelled there
// NumberedText593a00, NumberedText593a00::Functionce7d10, NumberedText593a00::Functionce8260: STANDIN GUESS(low); the callees have the names of their merged units; declared again because the merged IdText_97f40 is no base or child of the NumberedText in the content
// NumberedTextOf593a00, a_number, a_text, a_other, a_content, kEvent2b: GUESS(low)
// Adapted bodies: none in this file.
#pragma once

#include "Owner593320_593320.h"

// The event that the function reports; its meaning is unknown.
constexpr std::uint32_t kEvent2b = 0x2b;

// A number with a text made from it, as a value that can be set and compared; perhaps a version.
class NumberedText593a00 : public BSPlatform::NumberedText
{
public:
    explicit NumberedText593a00(std::uint32_t a_number);              // callee at 0xce7930, declared only
    NumberedText593a00(const BSPlatform::NumberedText& a_other);      // callee at 0xce7ac0, declared only
    ~NumberedText593a00();                                            // callee at 0xce7b10, declared only

    void Functionce7d10(std::uint32_t a_number, const char* a_text);  // callee at 0xce7d10; sets both parts
    bool Functionce8260(const NumberedText593a00& a_other) const;     // callee at 0xce8260; whether this number is the greater one, where 0xFFFFFFFF counts as 0
};
static_assert(sizeof(NumberedText593a00) == 0x18, "NumberedText593a00 size");

// A copy of the numbered text of a piece of content.
inline NumberedText593a00 NumberedTextOf593a00(const BSPlatform::BSUserContent& a_content)
{
    return NumberedText593a00(a_content.unk98);
}
