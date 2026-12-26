// Source exposure: mixed (names and declarations from the sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Paragraph_e3b590::Paragraph_e3b590.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe3b590 Paragraph_e3b590::Paragraph_e3b590
// CI hash: 0xe3b590 ??0Paragraph_e3b590@@QEAA@PEAVTextAllocator_e3b590@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_6_o2.cpp:286
// CrashLogger names 0xe3b590 Scaleform::Render::Text::Paragraph::Paragraph; kept scoped as Paragraph_e3b590::Paragraph_e3b590 to avoid colliding with other units.
#include "Paragraph_e3b590.h"

// Initializes an empty paragraph and assigns a unique id from ptextAllocator.
Paragraph_e3b590::Paragraph_e3b590(TextAllocator_e3b590* ptextAllocator)
    : pFormat(nullptr), StartIndex(0), ModCounter(0)
{
    UniqueId = ptextAllocator->AllocateParagraphId();
}
