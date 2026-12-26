// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5ab580, String_5ab580, Payload_5ab580, Source_5ab580, Service_5ab580: GUESS(low)
// GetSource_5ab580, g_service_5ab580: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_5ab580
{
    String_5ab580() : data(nullptr), size(0), capacity(0) {}
    String_5ab580(const String_5ab580& a_rhs) : data(nullptr), size(0), capacity(0)
    {
        Set(a_rhs.CStr(), 0);
    }
    ~String_5ab580();

    bool Set(const char* a_text, std::uint16_t a_hint);

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_5ab580) == 0x10, "String_5ab580 size");

struct Source_5ab580;

struct Payload_5ab580
{
    Payload_5ab580(const Source_5ab580* a_source);
    ~Payload_5ab580();

    std::uint32_t val00;  // 00
    std::uint32_t val04;  // 04
    String_5ab580 str08;  // 08
    String_5ab580 str18;  // 18
};
static_assert(sizeof(Payload_5ab580) == 0x28, "Payload_5ab580 size");

struct Source_5ab580
{
    virtual ~Source_5ab580();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual bool IsValid() const;  // +0x28

    std::uint32_t val08;  // 08
    std::uint32_t val0C;  // 0C
    String_5ab580 str10;  // 10
    String_5ab580 str20;  // 20
    String_5ab580 str30;  // 30
    String_5ab580 str40;  // 40
};
static_assert(offsetof(Source_5ab580, str40) == 0x40, "Source_5ab580::str40 offset");

inline Payload_5ab580::Payload_5ab580(const Source_5ab580* a_source)
    : val00(a_source->val08)
    , val04(a_source->val0C)
    , str08(a_source->str10)
    , str18(a_source->str20)
{}

struct Service_5ab580
{
    std::int64_t Dispatch(std::uint32_t a_code, const Payload_5ab580* a_payload, const char* a_arg30, const char* a_arg40, std::uint32_t a_flags);
};

Source_5ab580* GetSource_5ab580();
extern Service_5ab580* g_service_5ab580;

std::int64_t Function5ab580();  // compared: 0x5ab580
