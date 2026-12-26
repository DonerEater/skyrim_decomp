// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text: EXE_RTTI
// GRefCountNTSImpl, GRefCountNTSImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI_Text::SetText, LocalizeText15f4a80, label, altLabel, shape, useAltLabel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

void LocalizeText15f4a80(std::string& a_dst, const std::string& a_src);  // 0x15c09f0

class UI_Text
{
public:
    void SetText(const std::string& a_text);  // compared: 0x15f4a80

    std::uint8_t      unk00[0x58];   // 00
    std::string       label;         // 58
    std::string       altLabel;      // 78
    std::uint8_t      unk98[0x40];   // 98
    GRefCountNTSImpl* shape;         // D8
    bool              useAltLabel;   // E0
};
static_assert(offsetof(UI_Text, label) == 0x58, "label offset");
static_assert(offsetof(UI_Text, altLabel) == 0x78, "altLabel offset");
static_assert(offsetof(UI_Text, shape) == 0xD8, "shape offset");
static_assert(offsetof(UI_Text, useAltLabel) == 0xE0, "useAltLabel offset");
