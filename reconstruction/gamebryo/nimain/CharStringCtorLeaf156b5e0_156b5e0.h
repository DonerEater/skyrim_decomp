// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// SPDX-License-Identifier: CC0-1.0
// CharStringCtorLeaf156b5e0: GUESS(low); the name lead is NiString of the anonymous sibling fo4-private@1b765c70, identity unproven
// CharStringHeader, AllocateCharStringStorage156b5e0, AllocateStringBuffer, Append, UpdateLength, kSmallAllocation, allocation, references, length, data, Char, value, size, suffix, header, text: GUESS(low)
#pragma once
#include <cstddef>
#include <string>

// The words that stand in front of the characters of a string.
struct CharStringHeader
{
    std::size_t allocation;  // 00, the size of the block
    std::size_t references;  // 08
    std::size_t length;      // 10
};
static_assert(sizeof(CharStringHeader) == 0x18, "CharStringHeader size");

// The block of a short string: the header and the first eight characters.
constexpr std::size_t kSmallAllocation = 32;

CharStringHeader* AllocateCharStringStorage156b5e0(std::size_t size);  // callee at 0xeac790, declared only
char* AllocateStringBuffer(std::size_t size);  // callee at 0x156e470, declared only; gives the characters of a new string

// A string that shares its characters by reference count.
template <class Char>
class CharStringCtorLeaf156b5e0
{
public:
    // A string of one character.
    explicit CharStringCtorLeaf156b5e0(Char value)
    {
        CharStringHeader* header = AllocateCharStringStorage156b5e0(kSmallAllocation);
        header->allocation = kSmallAllocation;
        header->references = 1;
        header->length = 0;
        Char* text = reinterpret_cast<Char*>(header + 1);
        data = text;
        text[0] = value;
        text[1] = 0;
        UpdateLength(data);
    }

    // An empty string with room for size characters.
    explicit CharStringCtorLeaf156b5e0(std::size_t size)
    {
        data = AllocateStringBuffer(size);
        data[0] = 0;
        UpdateLength(data);
    }

    ~CharStringCtorLeaf156b5e0();  // declared only

    void Append(const Char* suffix);  // callee at 0x156ca50, declared only

    Char* data;  // 00

private:
    // Stores the length of a text in the header in front of it. A string without a text has none.
    static void UpdateLength(Char* text)
    {
        if (text) {
            reinterpret_cast<CharStringHeader*>(text)[-1].length = std::char_traits<Char>::length(text);
        }
    }
};
