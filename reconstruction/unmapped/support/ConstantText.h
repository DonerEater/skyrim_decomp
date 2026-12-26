// Source exposure: mixed (the pinned image listing; community declarations; bscore/BSString_10d710.h, labelled there).
// Code origin: original; the layout follows the community declaration and the release follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConstantText: GUESS(low)
// ConstantText::_data, ConstantText::_size, ConstantText::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstantText::ConstantText, ConstantText::~ConstantText, ConstantText::Set, a_text, a_length: GUESS(low)
// BSString::~BSString: from bscore/BSString_10d710.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstdint>

// The engine's text, laid out like BSString of bscore/BSString.h, with the constructor from a constant.
// That header declares no such constructor.
class ConstantText
{
public:
    // Keeps a copy of a_text.
    ConstantText(const char* a_text) :
        _data(nullptr),
        _size(0),
        _capacity(0)
    {
        Set(a_text, 0);  // 0: Set measures the text itself
    }

    ~ConstantText();  // callee at 0x10d6a0, declared only; the address main gives the destructor of BSString

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710, declared only

    char* _data;              // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(ConstantText) == 0x10, "ConstantText size");
