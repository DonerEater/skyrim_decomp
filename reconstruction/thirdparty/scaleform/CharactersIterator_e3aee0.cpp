// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names follow the merged CharactersIterator_e41390.h and FreeFunction_e3df20.h.
// SPDX-License-Identifier: CC0-1.0
// 0xe3aee0 CharactersIterator::CharactersIterator
// CI hash: 0xe3aee0 ??0CharactersIterator@@QEAA@PEAVParagraph@@@Z
// 0xe3b000 RunIteratore3b000::RunIteratore3b000
// CI hash: 0xe3b000 ??0RunIteratore3b000@@QEAA@PEAUFormatRunse3aee0@@PEAUTextBuffer@Paragraph@@@Z
// 0xe46780 Paragraph::Functione46780
// Adapted bodies: none
#include "CharactersIterator_e3aee0.h"

// Starts at the first character of the given paragraph.
CharactersIterator::CharactersIterator(Paragraph* a_paragraph) :
    runs18(&a_paragraph->runs),
    position20(&a_paragraph->runs),
    paragraph30(a_paragraph),
    index38(0)
{
}

// Starts at the first run and the first character.
RunIteratore3b000::RunIteratore3b000(FormatRunse3aee0* a_runs, Paragraph::TextBuffer* a_text) :
    runs20(a_runs),
    position28(a_runs),
    text38(a_text),
    index40(0)
{
}

// Hands the last a_length positions of the text to the callee, or all of them when there are fewer; presumably to remove them.
void Paragraph::Functione46780(std::uint64_t a_length)
{
    std::uint64_t removed = a_length < text.size08 ? a_length : text.size08;
    RemoveRangee444c0(text.size08 - removed, text.size08);
}
