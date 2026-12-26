// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe426f0 Functione426f0
// Adapted bodies: none
#include "FreeFunction_e426f0.h"

// Inserts a newly constructed paragraph at the iterator position, or appends one when the iterator is invalid.
Paragraph_e426f0* Functione426f0(StyledText_e426f0* a_self, const ParagraphIterator_e426f0& a_iter, const void* a_format)
{
    if (!a_iter.IsValid()) {
        return a_self->AppendNewParagraph_e3c060(a_format);
    }

    const std::size_t index = static_cast<std::size_t>(a_iter.index08);
    std::size_t       startIndex = 0;
    if (index != 0) {
        const Paragraph_e426f0* const prev = a_self->paragraphs18.data[index - 1];
        const std::size_t             prevStart = prev->startIndex38;
        startIndex = prev->GetLength() + prevStart;
    }

    Settings_e426f0* const settings = a_self->GetSettings_e3e8f0();
    void* const            mem = settings->heap30->Alloc(sizeof(Paragraph_e426f0), nullptr);
    Paragraph_e426f0* const para = mem ? ::new (mem) Paragraph_e426f0(a_format, settings) : nullptr;
    a_self->paragraphs18.InsertAt(index, para);
    Paragraph_e426f0* const inserted = a_self->paragraphs18.data[index];
    inserted->startIndex38 = startIndex;
    return inserted;
}
