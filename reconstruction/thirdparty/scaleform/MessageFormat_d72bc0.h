// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MessageFormat_d72bc0::MakeString, MakeString, Evaluate, GetResult, GetSize, AppendString, Reserve, AssignString, operator[]: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Smaller_d72bc0, TextPiece_d72bc0, LiteralPiece_d72bc0, Formatter_d72bc0, Piece_d72bc0, PieceArray_d72bc0, TextBuffer_d72bc0, String_d72bc0, MessageFormat_d72bc0, CopyTo, SinkKind, Kind, Value, kText, kFormatter, kString, kBuffer, kCharacters, kInPlace, textSize, sinkKind, sink, sinkSize, pieces, inPlace, more, size, data, unk08, unk10, unk18, unk20: GUESS(low); a message formatter
#pragma once

#include <cstddef>
#include <cstdint>

// A piece of text: a pointer and a length.
struct TextPiece_d72bc0
{
    const char* text;  // 00
    std::size_t size;  // 08
};

inline std::size_t Smaller_d72bc0(std::size_t a, std::size_t b)
{
    return a < b ? a : b;
}

// Partial view of a formatter of one argument.
class Formatter_d72bc0
{
public:
    virtual void             Slot00();
    virtual void             Slot01();
    virtual void             Slot02();
    virtual void             Slot03();
    virtual TextPiece_d72bc0 GetResult() const;
    virtual std::size_t      GetSize() const;
};

// Literal text of up to 255 characters.
struct LiteralPiece_d72bc0
{
    const char*  text;  // 00
    std::uint8_t size;  // 08
};

// One piece of the message: literal text or a formatter.
struct Piece_d72bc0
{
    enum Kind
    {
        kText = 0,
        kFormatter = 2
    };

    union Value
    {
        LiteralPiece_d72bc0 text;
        Formatter_d72bc0* formatter;
    };

    Kind  kind;   // 00
    Value value;  // 08
};

// The pieces: the first sixteen are stored in place, the rest on the heap.
class PieceArray_d72bc0
{
public:
    static constexpr std::size_t kInPlace = 16;

    std::size_t GetSize() const { return size; }

    Piece_d72bc0& operator[](std::size_t a_index)
    {
        return a_index < kInPlace ? inPlace[a_index] : more[a_index - kInPlace];
    }

    std::size_t   size;               // 00
    Piece_d72bc0* more;               // 08
    std::uint64_t unk10;              // 10
    std::uint64_t unk18;              // 18
    Piece_d72bc0  inPlace[kInPlace];  // 20
};

// Partial view of a growable text buffer.
class TextBuffer_d72bc0
{
public:
    std::size_t GetSize() const { return size; }

    void Reserve(std::size_t a_size);                            // callee at 0xcff2e0
    void AppendString(const char* a_text, std::size_t a_size);  // callee at 0xcfdf30

    char*       data;  // 00
    std::size_t size;  // 08
};

class MessageFormat_d72bc0;

// Partial view of a shared string.
class String_d72bc0
{
public:
    void AssignString(const MessageFormat_d72bc0& a_source, std::size_t a_size);  // callee at 0xcfe010
};

// Partial view of a message being formatted.
class MessageFormat_d72bc0
{
public:
    enum SinkKind
    {
        kString = 0,
        kBuffer = 1,
        kCharacters = 2
    };

    virtual void Slot00();
    virtual void CopyTo(char* a_dest, std::size_t a_size);

    void MakeString();
    void Evaluate(std::size_t a_index);  // callee at 0xd71780

    std::uint64_t     unk08;       // 08
    std::size_t       textSize;    // 10
    std::uint64_t     unk18;       // 18
    std::uint64_t     unk20;       // 20
    SinkKind          sinkKind;    // 28
    void*             sink;        // 30
    std::size_t       sinkSize;    // 38
    PieceArray_d72bc0 pieces;      // 40
};
