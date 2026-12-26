// Source exposure: mixed (the pinned image listing; community declarations; sibling sources).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_9_o2.cpp:52
// 0x907b60 BookMenu::GetIMGTagFilename
// Adapted bodies: BookMenu::GetIMGTagFilename, reshaped after the match with the names and the character lookup of the cited sibling body
#include "BookMenu_907b60.h"

// Copies the file name between the quotes of a picture tag. The name is brought to the spelling of file paths in the text itself,
// and the prefix that names the source of the picture is left out. Without a closing quote nothing is copied.
void BookMenu::GetIMGTagFilename(char* a_bookText, std::uint32_t a_strLength, std::uint32_t a_tagOffset, char* a_filename)
{
    std::uint32_t nameStart = a_tagOffset + kNameOffset;
    std::uint32_t nameEnd = 0;
    if (nameStart < a_strLength) {
        for (std::uint32_t scan = nameStart + 1; nameEnd == 0 && scan < a_strLength; ++scan) {
            if (a_bookText[scan] == '\'' || a_bookText[scan] == '"') {
                nameEnd = scan;
            }
        }
        if (nameEnd != 0) {
            for (std::uint32_t scan = nameStart + kImagePrefixLength + 1; scan <= nameEnd; ++scan) {
                a_bookText[scan] = static_cast<char>(BSResource::RemapTable::QInstance().RemapChar(a_bookText[scan]));
            }
            // NOTE: original; the search covers all the text that follows, so the prefix of a later picture counts as well
            if (BSstristr(a_bookText + nameStart, g_imagePrefix196ffa4, kImagePrefixLength)) {
                nameStart += kImagePrefixLength;
            }
            if (nameEnd > nameStart + 1) {
                const std::uint32_t count = nameEnd - nameStart - 1;
                strncpy_s(a_filename, static_cast<std::size_t>(count) + 1, a_bookText + nameStart + 1, count);
            }
        }
    }
}
