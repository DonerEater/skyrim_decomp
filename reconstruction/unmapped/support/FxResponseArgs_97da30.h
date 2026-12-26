// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing). Includes bsscaleform/GFxValue.h, labelled there; names skyrim/interface/MagicMenu_954220.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// FxResponseArgsBase, FxResponseArgs: EXE_RTTI STANDIN; the merged skyrim/interface/MagicMenu_954220.h has the same view over a value class whose members it only declares
// FxResponseArgs::Add, FxResponseArgs::_values, FxDelegate, FxDelegate::Invoke, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue: from bsscaleform/GFxValue.h, labelled there
// FxResponseArgs::_size, SIZE, a_value, a_movieView, a_methodName, a_args: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../bsscaleform/GFxValue.h"

class GFxMovieView;

// What a call from the game to the movie passes on.
class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}  // 00
};

// Up to SIZE arguments; the movie side keeps the first place for itself.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    FxResponseArgs() { _size = 1; }

    // Appends a value; one that does not fit is left out.
    void Add(const GFxValue& a_value)
    {
        if (_size <= SIZE) {
            _values[_size++] = a_value;
        }
    }

    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _size;              // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<1>) == 0x40, "FxResponseArgs<1> size");

namespace FxDelegate
{
    void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
}
