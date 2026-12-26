// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included BSUserContent.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSContentId: EXE_RTTI STANDIN; from the type of a std::function in the image. guess: the argument that these functions take by value is this class
// GetText, unk00, unk04, unk08, unk18: GUESS(low)
// BSStringT_5f8e60: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSUserContent.h"

namespace BSPlatform {

// Names one piece of content. The merged Owner125ad10.h has the destructor and the copy constructor of this layout for an
// unnamed class, and Owner125b070.h the text; the merged TextPair has the members but neither function.
class BSContentId
{
public:
    BSContentId(const BSContentId& a_other);  // callee at 0x584b00
    ~BSContentId();                           // callee at 0x125ad10

    const char* GetText() const;  // callee at 0x125b070

    std::uint32_t    unk00;  // 00
    std::uint32_t    unk04;  // 04
    BSStringT_5f8e60 unk08;  // 08
    BSStringT_5f8e60 unk18;  // 18
};
static_assert(offsetof(BSContentId, unk18) == 0x18, "BSContentId::unk18 offset");
static_assert(sizeof(BSContentId) == 0x28, "BSContentId size");

}  // namespace BSPlatform
