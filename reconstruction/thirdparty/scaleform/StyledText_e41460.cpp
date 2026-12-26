// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StyledText_e41460::GetText.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe41460 StyledText_e41460::GetText
// CI hash: 0xe41460 ?GetText@StyledText_e41460@@QEBAXPEAVWideBuffer_e41460@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_c_o2.cpp:1058
// Adapted bodies: StyledText_e41460::GetText.
#include "StyledText_e41460.h"

// Copies the text of all paragraphs into one terminated buffer.
void StyledText_e41460::GetText(WideBuffer_e41460* a_buffer) const
{
    const std::size_t length = GetLength();
    a_buffer->Resize(length + 1);
    ParagraphIterator_e41460 it(&paragraphs);
    std::size_t              position = 0;
    for (; !it.IsFinished(); ++it) {
        const Paragraph_e41460* paragraph = *it;
        const wchar_t*          text = paragraph->text;
        std::size_t             size = paragraph->size;
        if (size) {
            if (*paragraph->At(size - 1) == 0) {
                size = paragraph->size - 1;
            }
        }
        std::memcpy(a_buffer->text + position, text, size * sizeof(wchar_t));
        position += size;
    }
    a_buffer->text[position] = 0;
}
