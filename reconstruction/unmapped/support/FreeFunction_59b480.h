// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FixedStringW_59b480, ScaleformMgr_59b480: STANDIN GUESS(low)
// Function59b480, Dispatch_15bb460, g_keyText_59b480, g_scaleformMgr_59b480, WideCharToMultiByte: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(
    unsigned int   a_codePage,
    unsigned long  a_flags,
    const wchar_t* a_wideCharStr,
    int            a_cchWideChar,
    char*          a_multiByteStr,
    int            a_cbMultiByte,
    const char*    a_defaultChar,
    int*           a_usedDefaultChar);  // external: 0x17c8118

class FixedStringW_59b480
{
public:
    FixedStringW_59b480() : data00(nullptr) {}
    ~FixedStringW_59b480();                                              // external: 0xeb1a70
    void           Set_eb1d20(const wchar_t* a_text, std::uint32_t a_f); // external: 0xeb1d20
    const wchar_t* Get_eb1be0() const;                                   // external: 0xeb1be0

    const wchar_t* data00;  // 00
};

struct ScaleformMgr_59b480
{
    bool Translate_11706c0(const FixedStringW_59b480& a_key, FixedStringW_59b480& a_out);  // external: 0x11706c0
};

extern const wchar_t        g_keyText_59b480[];     // external: 0x18f26c8
extern ScaleformMgr_59b480* g_scaleformMgr_59b480;  // external: 0x369b060

void Dispatch_15bb460(std::uint32_t a_code, const std::vector<const char*>& a_args, void* a_extra);  // external: 0x15bb460

void Function59b480();  // compared: 0x59b480
