// Source exposure: mixed (this project's unit for 0x125c6d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x125c3c0 LegalDocument_125c3c0::LegalDocument_125c3c0
// CI hash: 0x125c3c0 ??0LegalDocument_125c3c0@@QEAA@AEBV0@@Z
// 0x125c530 LegalDocument_125c3c0::operator=
// CI hash: 0x125c530 ??4LegalDocument_125c3c0@@QEAAAEAV0@AEBV0@@Z
#include "LegalDocument_125c3c0.h"

#include <cstring>

// Copies the texts; the last one only when it is not empty.
LegalDocument_125c3c0::LegalDocument_125c3c0(const LegalDocument_125c3c0& a_other) :
    unk00(a_other.unk00),
    unk04(a_other.unk04),
    title(a_other.title),
    body(a_other.body),
    accept(a_other.accept)
{
    if (a_other.longText.text && a_other.longText.text[0]) {
        const std::size_t size = std::strlen(a_other.longText.text) + 1;
        longText.Reset(static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false)));
        strcpy_s(longText.text, size, a_other.longText.text);
    }
}

// Copies the other texts; the last one is dropped when the other one is empty.
LegalDocument_125c3c0& LegalDocument_125c3c0::operator=(const LegalDocument_125c3c0& a_other)
{
    if (this != &a_other) {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        title = a_other.title;
        body = a_other.body;
        accept = a_other.accept;
        longText = a_other.longText;
    }
    return *this;
}
