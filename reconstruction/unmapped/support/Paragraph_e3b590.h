// Source exposure: mixed (names and declarations from the sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Paragraph_e3b590, TextAllocator_e3b590, AllocateParagraphId, TextBuffer_e3b590, FormatArray_e3b590, NewParagraphId, pFormat, StartIndex, UniqueId, ModCounter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform::Render::Text::Paragraph::Paragraph: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class ParagraphFormat_e3b590;
class TextFormatSet_e3b590;
class ParagraphFormatSet_e3b590;

class TextAllocator_e3b590
{
public:
    // Returns the current paragraph id and increments the counter.
    unsigned long AllocateParagraphId() { return NewParagraphId++; }

private:
    void* virtualTable;                          // 00
    long refCount;                               // 08
    TextFormatSet_e3b590* TextFormatStorage;     // 10
    ParagraphFormatSet_e3b590* ParagraphFormatStorage;  // 18
    unsigned int TextFormatStorageCap;           // 20
    unsigned int ParagraphFormatStorageCap;      // 24
    unsigned long NewParagraphId;                // 28
};

class Paragraph_e3b590
{
public:
    explicit Paragraph_e3b590(TextAllocator_e3b590* ptextAllocator);

private:
    struct TextBuffer_e3b590
    {
        TextBuffer_e3b590() : pText(nullptr), Size(0), Allocated(0) {}

        wchar_t* pText;     // 00
        std::size_t Size;   // 08
        std::size_t Allocated;  // 10
    };

    struct FormatArray_e3b590
    {
        FormatArray_e3b590() : Data(nullptr), Size(0), Capacity(0) {}

        struct Range;
        Range* Data;          // 00
        std::size_t Size;     // 08
        std::size_t Capacity; // 10
    };

    TextBuffer_e3b590 Text;            // 00
    ParagraphFormat_e3b590* pFormat;   // 18
    FormatArray_e3b590 FormatInfo;     // 20
    std::size_t StartIndex;            // 38
    unsigned long UniqueId;            // 40
    unsigned short ModCounter;         // 44
};
