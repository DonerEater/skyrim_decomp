// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkClassEnum_ab7660::WriteSignature: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkClassEnum_ab7660, Item, WriteSignature, hkStreamWriter_ab7660, hkOArchive_ab7660, Write32, WriteRaw, WriteText, count, item,StringLength_ab7660, value, name, items, itemCount, referenceData, streamWriter, swapBytes, a_writer, a_swapBytes, a_value, a_data, a_size, a_text, archive, i: GUESS(low); an enumeration written as a byte stream for its signature
#pragma once

#include <cstdint>

class hkStreamWriter_ab7660;

int StringLength_ab7660(const char* a_text);  // callee at 0xaa5a90

// Writes binary data to a stream.
class hkOArchive_ab7660 {
public:
    hkOArchive_ab7660(hkStreamWriter_ab7660* a_writer, bool a_swapBytes = false);  // callee at 0xab7730
    virtual ~hkOArchive_ab7660();                                                  // callee at 0xab78d0

    void Write32(std::uint32_t a_value);           // callee at 0xab79d0
    void WriteRaw(const void* a_data, int a_size);  // callee at 0xab7e30

    // Writes a text without its end mark.
    void WriteText(const char* a_text) { WriteRaw(a_text, StringLength_ab7660(a_text)); }

    std::uint64_t referenceData;          // 08
    hkStreamWriter_ab7660* streamWriter;  // 10
    bool swapBytes;                       // 18
};

// The description of an enumeration: its name and its named values.
// Partial view of hkClassEnum: the attributes and flags that end the real class at 0x28 are left out.
class hkClassEnum_ab7660 {
public:
    struct Item {
        int value;         // 00
        const char* name;  // 08
    };

    void WriteSignature(hkStreamWriter_ab7660* a_writer) const;  // compared: 0xab7660

    const char* name;   // 00
    const Item* items;  // 08
    int itemCount;      // 10
};
