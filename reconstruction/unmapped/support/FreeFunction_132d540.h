// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text_132d540, Request_132d540, Submit_132d540, g_empty_132d540, Function132d540: GUESS(low)
// c_str, data, unk00, unk08, unk10, unk18, a_target, a_request, a_callback, a_text, a_task: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

extern const char g_empty_132d540[];

struct Text_132d540
{
    const char*   data;   // 00
    std::uint64_t unk08;  // 08

    const char* c_str() const { return data ? data : g_empty_132d540; }
};

class Request_132d540
{
public:
    Request_132d540(const Request_132d540& a_other);
    ~Request_132d540();

    std::uint64_t unk00;    // 00
    Text_132d540  unk08;    // 08
    Text_132d540  unk18;    // 18
};

std::uint64_t Submit_132d540(const char* a_text, std::function<void()> a_task);

std::uint64_t Function132d540(void* a_target, Request_132d540 a_request, std::function<void(void*)> a_callback);
