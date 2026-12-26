// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe408e0 Doc_e408e0::GetIterator
// Adapted bodies: none
#include "FreeFunction_e408e0.h"

// Finds the paragraph containing a_pos by binary search and optionally writes the relative offset.
Iterator_e408e0 Doc_e408e0::GetIterator(std::size_t a_pos, std::size_t* a_outOffset) const
{
    if (paragraphs.size != 0) {
        std::ptrdiff_t idx = LowerBound_e408e0(paragraphs, a_pos, LessParagraph_e408e0());
        if (idx == static_cast<std::ptrdiff_t>(paragraphs.size)) {
            --idx;
        }
        Iterator_e408e0 it(&paragraphs, static_cast<std::int32_t>(idx));
        if (a_outOffset != nullptr) {
            *a_outOffset = a_pos - paragraphs.data[it.index]->startIndex;
        }
        return it;
    }
    return Iterator_e408e0();
}
