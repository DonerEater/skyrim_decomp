// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20dc20 TextSource::GetText
// CI hash: 0x20dc20 ?GetText@TextSource@@SAXAEAVBSFixedString@@AEBV1@I@Z
// Adapted bodies: none
#include "TextSource_20dc20.h"

// Index zero gives the empty text. The other ones come from the table entry with the name of the source.
void TextSource::GetText(BSFixedString& a_text, const TextSource& a_source, std::uint32_t a_index)
{
    const MemoryContextScope scope(0x64);
    if (a_index == 0) {
        a_text.Copy(ClassTypeLeaf17eed0::QClassType());
    } else {
        const BSFixedString key(a_source.name);
        TextList20dc20* const texts = g_texts2079578.Find(key, g_extension2079530, g_flag20795c8);
        texts->GetEntry(a_index, a_text);
    }
}
