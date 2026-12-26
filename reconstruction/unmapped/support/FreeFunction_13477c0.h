// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function13477c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct Key_13477c0
{
    std::uint32_t value;

    bool operator==(const Key_13477c0& a_rhs) const;
};

struct Optional_13477c0
{
    alignas(Key_13477c0) char storage00[sizeof(Key_13477c0)];
    bool                      hasValue04;

    Optional_13477c0(const Optional_13477c0& a_rhs) : hasValue04(a_rhs.hasValue04)
    {
        if (hasValue04) {
            new (storage00) Key_13477c0(a_rhs.GetValue());
        }
    }

    ~Optional_13477c0()
    {
        if (hasValue04) {
            hasValue04 = false;
        }
    }

    Key_13477c0 GetValue() const
    {
        Key_13477c0 out;
        std::memcpy(&out, storage00, sizeof(Key_13477c0));
        return out;
    }
};

struct Result_13477c0
{
    std::uint64_t unk00;
};

struct Item_13477c0
{
    std::uint8_t     unk0000[0x180];
    Result_13477c0   result180;
    std::uint8_t     unk0188[0x82C4];
    Optional_13477c0 keyOpt844C;
    std::uint8_t     unk8454[0x244];

    Optional_13477c0 GetKeyOpt() const { return keyOpt844C; }
};
static_assert(sizeof(Item_13477c0) == 0x8698, "Item_13477c0 size");

struct Owner_13477c0
{
    std::uint8_t  unk0000[0xB480];
    std::size_t   countB480;
    Item_13477c0* itemsB488;
};

extern std::uint32_t g_logChannel_13477c0;
extern const char    g_logMsg_13477c0[];

bool         LogFilter_13477c0(std::uint32_t a_channel, std::int32_t a_level);
bool         LogConsoleEnabled_13477c0();
std::int32_t LogVerbosity_13477c0(std::uint32_t a_channel);
void         LogConsole_13477c0(std::uint32_t a_level, const char* a_format, ...);
bool         LogSinkEnabled_13477c0(std::uint32_t a_level, std::uint32_t a_channel);
void         LogSink_13477c0(std::uint32_t a_level, const char* a_format, ...);

Result_13477c0* Function13477c0(Owner_13477c0* a_self, Key_13477c0 a_key);  // compared: 0x13477c0
