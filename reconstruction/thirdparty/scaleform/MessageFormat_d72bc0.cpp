// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MessageFormat_d72bc0::MakeString.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd72bc0 MessageFormat_d72bc0::MakeString
// CI hash: 0xd72bc0 ?MakeString@MessageFormat_d72bc0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_8_o2.cpp:793
// Adapted bodies: MessageFormat_d72bc0::MakeString.
#include "MessageFormat_d72bc0.h"

// Adds up the lengths of the pieces and writes them to the destination.
void MessageFormat_d72bc0::MakeString()
{
    textSize = 0;
    const std::size_t count = pieces.GetSize();
    for (std::size_t index = 0; index < count; ++index) {
        const Piece_d72bc0::Value& value = pieces[index].value;
        switch (pieces[index].kind) {
        case Piece_d72bc0::kText:
            textSize += value.text.size;
            break;
        case Piece_d72bc0::kFormatter:
            {
                Evaluate(index);
                const Formatter_d72bc0* const formatter = value.formatter;
                if (formatter) {
                    textSize += formatter->GetSize();
                }
            }
            break;
        default:
            break;
        }
    }

    switch (sinkKind) {
    case kString:
        static_cast<String_d72bc0*>(sink)->AssignString(*this, textSize);
        break;
    case kBuffer:
        {
            TextBuffer_d72bc0& buffer = *static_cast<TextBuffer_d72bc0*>(sink);
            const std::size_t  total = pieces.GetSize();
            buffer.Reserve(buffer.GetSize() + textSize);
            for (std::size_t index = 0; index < total; ++index) {
                const Piece_d72bc0::Value& value = pieces[index].value;
                switch (pieces[index].kind) {
                case Piece_d72bc0::kText:
                    buffer.AppendString(value.text.text, value.text.size);
                    break;
                case Piece_d72bc0::kFormatter:
                    {
                        const Formatter_d72bc0* const formatter = value.formatter;
                        if (formatter) {
                            const TextPiece_d72bc0 result = formatter->GetResult();
                            buffer.AppendString(result.text, result.size);
                        }
                    }
                    break;
                default:
                    break;
                }
            }
        }
        break;
    case kCharacters:
        {
            char* const dest = static_cast<char*>(sink);
            CopyTo(dest, sinkSize);
            dest[Smaller_d72bc0(sinkSize - 1, textSize)] = 0;
        }
        break;
    default:
        break;
    }
}
