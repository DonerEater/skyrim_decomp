// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_emptyText1b58020, ShortText12a3870, text, length, capacity, Get, room, User12a3870, GetName, a_name, Platform12a3870, unk00, user, Service12a3870, g_service33516e0, Country12b4c50, Language12b4d00, StartService1290ce0, a_language, a_country, a_service, Account12a3870, Function12a3870, platform: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// A text of up to 0x27 characters that is kept in the object.
class ShortText12a3870
{
public:
    // Starts empty.
    ShortText12a3870() :
        text(nullptr),
        length(0),
        capacity(0)
    {
    }

    ~ShortText12a3870()
    {
        text = nullptr;
        length = 0;
        capacity = 0;
    }

    const char* Get() const { return text ? text : g_emptyText1b58020; }

    char          room[0x28];  // 00
    char*         text;        // 28
    std::uint16_t length;      // 30
    std::uint16_t capacity;    // 32
};
static_assert(offsetof(ShortText12a3870, text) == 0x28, "ShortText12a3870::text offset");

struct User12a3870
{
    void GetName(ShortText12a3870& a_name);  // callee at 0x12915e0
};

struct Platform12a3870
{
    std::uint64_t unk00[0xB];  // 00
    User12a3870   user;        // 58
};
static_assert(offsetof(Platform12a3870, user) == 0x58, "Platform12a3870::user offset");

struct Service12a3870;
extern Service12a3870* g_service33516e0;  // data at 0x33516e0

std::uint32_t Country12b4c50();   // callee at 0x12b4c50
std::uint32_t Language12b4d00();  // callee at 0x12b4d00
// callee at 0x1290ce0
void StartService1290ce0(const char* a_name, std::uint32_t a_language, std::uint32_t a_country, Service12a3870** a_service);

class Account12a3870
{
public:
    // Starts the service for the user.
    void Function12a3870();  // compared: 0x12a3870

    Platform12a3870* platform;  // 00
};
