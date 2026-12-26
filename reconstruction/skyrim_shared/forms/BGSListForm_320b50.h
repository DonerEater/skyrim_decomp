// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSTArray.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSTArray, BSTArray::Clear: declared and labelled in the included bscore/BSTArray.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BGSListForm_320b50, Form_320b50, unk08, unk44, kListContext: GUESS(low) STANDIN
// forms, scriptAddedTempForms, scriptAddedFormCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BGSListForm
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"

struct Form_320b50
{
    virtual ~Form_320b50();

    std::uint8_t unk08[0x18];  // 08
};

struct BGSListForm_320b50 : Form_320b50
{
    static constexpr std::uint32_t kListContext = 0x65;

    ~BGSListForm_320b50() override;

    BSTArray<Form_320b50*> forms;  // 20
    BSTArray<std::uint32_t>* scriptAddedTempForms;  // 38
    std::uint32_t scriptAddedFormCount;  // 40
    std::uint32_t unk44;  // 44
};
static_assert(offsetof(BGSListForm_320b50, scriptAddedTempForms) == 0x38, "scriptAddedTempForms offset");
static_assert(sizeof(BGSListForm_320b50) == 0x48, "BGSListForm_320b50 size");
