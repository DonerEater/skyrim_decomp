// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Function13796b0, StringView13796b0, FixedText13796b0, StatusEntry13796b0, StatusList13796b0, Response13796b0, OwnedResponse13796b0, Reply13796b0, Request13796b0, Format, MapError13796b0, ReleaseResponse13796b0, data, size, unk00, length, text, Append, code0C, code10, msg1, msg2, AddStatus, errorCode, statuses, ptr, release, unk1E30, GetView, ShouldHandle, Unk00, Unk01, Unk02, Unk03, BuildFailureResult, GetErrorText, SetResponseText, unk08, response, a_other, a_text, a_length, a_code0C, a_code10, a_msg, a_entry, a_ptr, a_release, a_error, a_extra, a_reply: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Fixed-capacity 0x200-character message buffer.
struct FixedText13796b0
{
    // Starts empty.
    FixedText13796b0() : length(0)
    {
        text[0] = 0;
    }

    // noexcept: callers construct the moved buffer without a separate cleanup path for it.
    FixedText13796b0(FixedText13796b0&& a_other) noexcept : length(0)
    {
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }

    void Append(const char* a_text, std::size_t a_length);  // callee at 0x128baf0

    std::uint64_t unk00;        // 000
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(FixedText13796b0) == 0x210, "FixedText13796b0 size");

// Pointer-and-length view returned by the reply.
struct StringView13796b0
{
    FixedText13796b0 Format();  // callee at 0x13768e0

    const char* data;  // 00
    std::size_t size;  // 08
};
static_assert(sizeof(StringView13796b0) == 0x10, "StringView13796b0 size");

// Status record appended to the response before error mapping.
struct StatusEntry13796b0
{
    // Stores the status codes and moves the primary message while leaving the secondary empty.
    StatusEntry13796b0(FixedText13796b0&& a_msg, std::uint32_t a_code0C, std::uint32_t a_code10)
        : code0C(a_code0C)
        , code10(a_code10)
        , msg1(static_cast<FixedText13796b0&&>(a_msg))
        , msg2()
    {
    }

    std::uint32_t    code0C;  // 000
    std::uint32_t    code10;  // 004
    FixedText13796b0 msg1;    // 008
    FixedText13796b0 msg2;    // 218
};
static_assert(offsetof(StatusEntry13796b0, msg1) == 0x008, "StatusEntry13796b0::msg1 offset");
static_assert(offsetof(StatusEntry13796b0, msg2) == 0x218, "StatusEntry13796b0::msg2 offset");

// List of status entries embedded inside the response at offset 0x90.
struct StatusList13796b0
{
    void AddStatus(const StatusEntry13796b0& a_entry);  // callee at 0x1378cc0
};

// Response object owned by the request.
struct Response13796b0
{
    std::uint8_t      unk00[0x88];  // 00
    std::uint64_t     errorCode;    // 88
    StatusList13796b0 statuses;     // 90
};
static_assert(offsetof(Response13796b0, errorCode) == 0x88, "Response13796b0::errorCode offset");
static_assert(offsetof(Response13796b0, statuses) == 0x90, "Response13796b0::statuses offset");

// Owned response pointer paired with its release callback.
struct OwnedResponse13796b0
{
    using ReleaseFn = void (*)(void*);

    // Initializes the response pointer and release callback.
    OwnedResponse13796b0(Response13796b0* a_ptr, ReleaseFn a_release) : ptr(a_ptr), release(a_release) {}

    // Releases the owned response if present.
    ~OwnedResponse13796b0();

    Response13796b0* ptr;      // 00
    ReleaseFn        release;  // 08
};
static_assert(sizeof(OwnedResponse13796b0) == 0x10, "OwnedResponse13796b0 size");

// Incoming HTTP/service reply parsed by the request.
struct Reply13796b0
{
    StringView13796b0 GetView();       // callee at 0x13e07b0
    bool              ShouldHandle();  // callee at 0x13e0e90

    std::uint8_t  unk00[0x0C];     // 0000
    std::uint32_t code0C;          // 000C
    std::uint32_t code10;          // 0010
    std::uint8_t  unk14[0x1E1C];   // 0014
    std::uint64_t unk1E30;         // 1E30
};
static_assert(offsetof(Reply13796b0, code0C) == 0x0C, "Reply13796b0::code0C offset");
static_assert(offsetof(Reply13796b0, code10) == 0x10, "Reply13796b0::code10 offset");
static_assert(offsetof(Reply13796b0, unk1E30) == 0x1E30, "Reply13796b0::unk1E30 offset");

// Service request holding the response pointer at offset 0x23028.
class Request13796b0
{
public:
    virtual void                 Unk00();
    virtual void                 Unk01();
    virtual void                 Unk02();
    virtual void                 Unk03();
    virtual OwnedResponse13796b0 BuildFailureResult(std::uint64_t a_error);                      // 04
    virtual const char*          GetErrorText(std::uint32_t a_code0C, std::uint32_t a_code10);   // 05
    virtual void                 SetResponseText(const char* a_text);                            // 06

    OwnedResponse13796b0 Function13796b0(Reply13796b0* a_reply);  // compared: 0x13796b0

    std::uint8_t     unk08[0x23020];  // 00008
    Response13796b0* response;        // 23028
};
static_assert(offsetof(Request13796b0, response) == 0x23028, "Request13796b0::response offset");

std::uint64_t MapError13796b0(std::uint32_t a_code0C, std::uint32_t a_code10, std::uint64_t a_extra);  // callee at 0x133f8a0
void          ReleaseResponse13796b0(void* a_ptr);  // target at 0x1309e30
