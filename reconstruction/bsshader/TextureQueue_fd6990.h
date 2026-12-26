// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextureQueue_fd6990, TextureEntryHolder_fd6990, TextureEntry_fd6990, TextureName_fd6990, TextureResult_fd6990: GUESS(low) STANDIN
// Load, Release, RequestTexture, Functionfd7a40, kLoaded, kPending, flags, entry, text, unk00, a_path, a_entry, a_holder, a_isPending, a_name, a_text, a_queue, a_first, a_second, a_mode, a_last, a_priority: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// An entry of the texture database.
struct TextureEntry_fd6990;

// Holds an entry of the texture database and gives it back at the end.
class TextureEntryHolder_fd6990
{
public:
    TextureEntryHolder_fd6990() : entry(nullptr) {}
    ~TextureEntryHolder_fd6990() { Release(entry); }

    // noexcept: it only gives a counted entry back; the exception data of the caller 0xfd6990 has no terminate state around the call.
    static void Release(void* a_entry) noexcept;  // callee at 0x24dc20, which accepts a null pointer

    TextureEntry_fd6990* entry;  // 00
};
static_assert(sizeof(TextureEntryHolder_fd6990) == 0x8, "TextureEntryHolder_fd6990 size");

// The results of a request that leave an entry behind.
enum class TextureResult_fd6990 : std::uint32_t
{
    kLoaded = 0,
    kPending = 6,
};

// Asks for the texture of a path.
TextureResult_fd6990 RequestTexture(const char* a_path, TextureEntryHolder_fd6990& a_holder, bool a_first, bool a_second, std::int32_t a_mode, std::uint32_t a_priority, bool a_last);  // callee at 0xfd3840

// A counted text. The merged text of the callee at 0xfd7a40 lacks the constructor from characters.
class TextureName_fd6990
{
public:
    TextureName_fd6990(const char* a_text);  // callee at 0xeb0f90
    ~TextureName_fd6990();                   // callee at 0xeb1100

    const char* text;  // 00
};

// Collects the textures that a model needs.
class TextureQueue_fd6990
{
public:
    void Load(const char* a_path, bool a_first, bool a_second, std::int32_t a_mode, bool a_last);  // compared: 0xfd6990

    std::uint32_t unk00[4];  // 00
    std::int64_t  flags;     // 10
};
static_assert(offsetof(TextureQueue_fd6990, flags) == 0x10, "TextureQueue_fd6990 flags offset");

// Adds an entry to the queue. The merged FreeFunction_fd7a40.h has it with other views of the arguments.
void Functionfd7a40(TextureQueue_fd6990* a_queue, TextureEntryHolder_fd6990& a_holder, bool a_isPending, const TextureName_fd6990& a_name);  // callee at 0xfd7a40
