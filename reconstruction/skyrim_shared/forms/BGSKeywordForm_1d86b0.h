// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets follow the pinned image listing; the array allocation goes through the merged bscore/MemoryManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140140fd0.cpp:56
// Adapted bodies: BGSKeywordForm::CopyComponent from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140140fd0.cpp:56 (CC0-1.0)
// BGSKeywordForm::CopyComponent, BGSKeywordForm::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeyword, BaseFormComponent, a_rhs, keywords, numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"

class BGSKeyword;

// The keywords of a form.
class BGSKeywordForm : public BaseFormComponent
{
public:
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // compared: 0x1d86b0; slot 03

    BGSKeyword** keywords;      // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");
static_assert(offsetof(BGSKeywordForm, numKeywords) == 0x10, "BGSKeywordForm::numKeywords offset");
