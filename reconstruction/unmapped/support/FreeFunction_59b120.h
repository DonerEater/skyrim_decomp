// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WideCharToMultiByte, FixedStr_59b120, WStr_59b120, Provider_59b120, g_key_59b120, g_provider_59b120, Function59b120: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(
    unsigned int codePage,
    unsigned long flags,
    const wchar_t* wideCharStr,
    int wideCharCount,
    char* multiByteStr,
    int multiByteCount,
    const char* defaultChar,
    int* usedDefaultChar);

struct FixedStr_59b120 {
    FixedStr_59b120() = default;
    ~FixedStr_59b120();

    std::uint32_t Length_eb1380() const;
    void Set_eb1120(const char* str);

    const char* data00;
};

struct WStr_59b120 {
    WStr_59b120() : data00(nullptr) {}
    ~WStr_59b120();

    void Set_eb1d20(const wchar_t* str, bool flag);
    const wchar_t* CStr_eb1be0() const;

    const wchar_t* data00;
};

struct Provider_59b120 {
    bool Lookup_11706c0(const WStr_59b120& key, WStr_59b120& outValue);
};

extern const wchar_t g_key_59b120[];
extern Provider_59b120* g_provider_59b120;

const char* Function59b120();  // compared: 0x59b120
