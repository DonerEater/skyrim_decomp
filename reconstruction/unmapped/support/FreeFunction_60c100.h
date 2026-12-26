// Source exposure: mixed (the pinned image listing; bscore/BSTArray_3def40.h).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray from bscore/BSTArray_3def40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: from bscore/BSTArray_3def40.h, labelled there
// Function60c100, Function95b110, SubTask_60c100, BatchJob_60c100, Platform_60c100, g_platform_60c100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSTArray_3def40.h"

struct SubTask_60c100
{
    void Finish60ca70();  // callee: 0x60ca70

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(SubTask_60c100) == 0x30, "SubTask_60c100 size");

void Function95b110();  // callee: 0x95b110

struct BatchJob_60c100
{
    void OnBatchComplete();

    // Clears the active request handle and triggers completion notification.
    inline void ResetAndNotify()
    {
        requestId38 = -1;
        Function95b110();
    }

    std::uint64_t           unk00;        // 00
    SubTask_60c100          sub08;        // 08
    std::int64_t            requestId38;  // 38
    BSTArray<std::uint64_t> items40;      // 40
    std::uint32_t           nextIndex58;  // 58
};
static_assert(offsetof(BatchJob_60c100, sub08) == 0x08, "BatchJob_60c100::sub08 offset");
static_assert(offsetof(BatchJob_60c100, requestId38) == 0x38, "BatchJob_60c100::requestId38 offset");
static_assert(offsetof(BatchJob_60c100, items40) == 0x40, "BatchJob_60c100::items40 offset");
static_assert(offsetof(BatchJob_60c100, nextIndex58) == 0x58, "BatchJob_60c100::nextIndex58 offset");

struct Platform_60c100
{
    std::int64_t RequestBatch1256280(
        const BSTArray<std::uint64_t>& a_batch, std::function<void()> a_callback);  // callee: 0x1256280
};

extern Platform_60c100* g_platform_60c100;  // data: 0x31e0138

void Function60c100(BatchJob_60c100* a_self);  // compared: 0x60c100
