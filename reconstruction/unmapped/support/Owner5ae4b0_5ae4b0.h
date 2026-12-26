// Source exposure: mixed (BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner5ae4b0, Owner5ae4b0::OnContent, Owner5ae4b0::HandleContent, Register586cf0, unk00, finished, pending, content, a_content, a_result, a_request: GUESS(low) STANDIN; original names are unknown
// BSPlatform::BSUserContent: labelled in bscore/BSUserContent_584ba0.h
#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSUserContent_584ba0.h"

// The description of a piece of content.
using BSPlatform::BSUserContent;

// Takes over what the description says.
void Register586cf0(BSUserContent* a_content);  // callee at 0x586cf0

// Receives the answers of several requests that share one counter.
class Owner5ae4b0
{
public:
    void OnContent(const std::int32_t& a_result, const std::uint64_t& a_request, const BSUserContent& a_content);  // compared: 0x5ae4b0

    // Registers a copy of the content that a successful request brought. The last of the requests frees the counter
    // and reports that all are finished.
    // noexcept: the target's exception data has a terminate state covering the whole body.
    void HandleContent(std::int32_t a_result, const BSUserContent& a_content) noexcept
    {
        if (a_result == 0) {
            BSUserContent content(a_content);
            Register586cf0(&content);
        }
        --*pending;
        if (*pending == 0) {
            delete pending;
            finished();
        }
    }

    std::uint8_t          unk00[8];  // 00
    std::function<void()> finished;  // 08
    std::int32_t*         pending;   // 48
};
static_assert(offsetof(Owner5ae4b0, finished) == 0x08, "Owner5ae4b0::finished offset");
static_assert(offsetof(Owner5ae4b0, pending) == 0x48, "Owner5ae4b0::pending offset");
