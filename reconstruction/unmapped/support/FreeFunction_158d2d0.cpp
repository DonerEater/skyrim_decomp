// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x158d2d0 Function158d2d0
// Adapted bodies: none.
#include "FreeFunction_158d2d0.h"

// Appends one shader macro with an empty definition string and advances the macro count.
static inline void PushMacro158d2d0(ShaderMacro158d2d0* a_macros, std::uint32_t& a_count, const char* a_name)
{
    a_macros[a_count].name = a_name;
    a_macros[a_count].definition = kStr_1b58020_158d2d0;
    ++a_count;
}

// Populates a null-terminated list of shader macros for the given technique index and returns a_macros.
ShaderMacro158d2d0* Function158d2d0(std::uint32_t a_technique, ShaderMacro158d2d0* a_macros)
{
    std::uint32_t count = 0;

    switch (a_technique) {
    case 0:
        PushMacro158d2d0(a_macros, count, kStr_1b50440_158d2d0);
        break;
    case 1:
        PushMacro158d2d0(a_macros, count, kStr_1b5044c_158d2d0);
        PushMacro158d2d0(a_macros, count, kStr_1b50450_158d2d0);
        break;
    case 2:
        PushMacro158d2d0(a_macros, count, kStr_1b5044c_158d2d0);
        PushMacro158d2d0(a_macros, count, kStr_1b50458_158d2d0);
        break;
    case 3:
        PushMacro158d2d0(a_macros, count, kStr_1b50468_158d2d0);
        break;
    case 4:
        PushMacro158d2d0(a_macros, count, kStr_1b5044c_158d2d0);
        PushMacro158d2d0(a_macros, count, kStr_1b50474_158d2d0);
        break;
    case 5:
        PushMacro158d2d0(a_macros, count, kStr_1b5044c_158d2d0);
        PushMacro158d2d0(a_macros, count, kStr_1b50474_158d2d0);
        PushMacro158d2d0(a_macros, count, kStr_1b50480_158d2d0);
        break;
    case 6:
        PushMacro158d2d0(a_macros, count, kStr_1b5044c_158d2d0);
        PushMacro158d2d0(a_macros, count, kStr_1b50474_158d2d0);
        PushMacro158d2d0(a_macros, count, kStr_1b50488_158d2d0);
        break;
    case 7:
        PushMacro158d2d0(a_macros, count, kStr_1b5044c_158d2d0);
        break;
    case 8:
        PushMacro158d2d0(a_macros, count, kStr_1b50450_158d2d0);
        break;
    default:
        break;
    }

    a_macros[count].name = nullptr;
    a_macros[count].definition = nullptr;
    return a_macros;
}
