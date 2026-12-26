// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MakeFormPath5491e0, Form5491e0, GetFile1eb3f0, GetName3be2e0, a_form, a_name, a_path, formType, kActorBase, name, unk00: GUESS(low)
// BSFixedString, Path549180, SplitAndAddEnding: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_549180.h"

class Form5491e0
{
public:
    static constexpr std::uint8_t kActorBase = 0x2B;

    const char* GetFile1eb3f0() const;                  // callee at 0x1eb3f0
    void        GetName3be2e0(BSFixedString& a_name) const;  // callee at 0x3be2e0

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(Form5491e0, formType) == 0x1A, "Form5491e0::formType offset");

// Gives the path that belongs to a form.
bool MakeFormPath5491e0(const Form5491e0* a_form, Path549180& a_path);
