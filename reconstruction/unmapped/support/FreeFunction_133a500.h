// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function133a500, HeldObject133a500, Text133a500, PostedRequest133a500, Owner133a500, GetText, Send_133d380, SendOwned_133a500, g_text1af0268, g_emptyText1b58020, object, release, unk000, length, text, context, held, unk18, unk20, unk24, first, second, unk448, unk00, data, size, len, a_other, a_context, a_object, a_unk18, a_unk20, a_text, a_request, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <utility>

extern const char g_text1af0268[];      // external: 0x1af0268
extern const char g_emptyText1b58020[];  // external: 0x1b58020

struct HeldObject133a500
{
    // Releases the owned object pointer when a release callback is present.
    ~HeldObject133a500()
    {
        if (release != nullptr) {
            release(object);
        }
        object = nullptr;
    }

    void* object;             // 00
    void (*release)(void*);   // 08
};
static_assert(sizeof(HeldObject133a500) == 0x10, "HeldObject133a500 size");

struct Text133a500
{
    Text133a500(Text133a500&& a_other);

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(Text133a500) == 0x210, "Text133a500 size");

struct PostedRequest133a500
{
    // noexcept: target 0x133a500 has a terminate state at +0x9d and no EH handler in unwind data around +0x22.
    PostedRequest133a500(PostedRequest133a500&& a_other) noexcept;  // callee: 0x1334ba0

    void*             context;  // 000
    HeldObject133a500 held;     // 008
    std::uint64_t     unk18;    // 018
    std::uint32_t     unk20;    // 020
    std::uint32_t     unk24;    // 024
    Text133a500       first;    // 028
    Text133a500       second;   // 238
    std::uint64_t     unk448;   // 448
};
static_assert(sizeof(PostedRequest133a500) == 0x450, "PostedRequest133a500 size");

void Send_133d380(void* a_context, void* a_object, std::uint64_t a_unk18, std::uint32_t* a_unk20, const char* a_text);  // callee: 0x133d380

struct Owner133a500
{
    // Resolves the stored string or falls back to the default or empty text.
    const char* GetText() const
    {
        const char* text = g_text1af0268;
        const std::uint32_t len = (size == 0xFFFFu) ? static_cast<std::uint32_t>(std::strlen(data)) : static_cast<std::uint32_t>(size);
        if (len != 0u) {
            text = (data != nullptr) ? data : g_emptyText1b58020;
        }
        return text;
    }

    void Function133a500(PostedRequest133a500& a_request);  // compared: 0x133a500

    std::uint64_t unk00;  // 00
    char*         data;   // 08
    std::uint16_t size;   // 10
};
static_assert(offsetof(Owner133a500, data) == 0x08, "Owner133a500::data offset");
static_assert(offsetof(Owner133a500, size) == 0x10, "Owner133a500::size offset");

// Forwards the moved request fields and resolved string text to Send_133d380.
inline void SendOwned_133a500(Owner133a500* a_self, PostedRequest133a500 a_request)
{
    Send_133d380(a_request.context, a_request.held.object, a_request.unk18, &a_request.unk20, a_self->GetText());
}
