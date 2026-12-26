// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_e_f4.cpp:331
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_e_f4.cpp:375
// 0x63d100 AppResourceCaching::Manager::AddOp
// CI hash: 0x63d100 ?AddOp@Manager@AppResourceCaching@@QEAAXPEBDAEAVLocation@BSResource@@I@Z
// Adapted bodies: the function and the path helper follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Manager_63d100.h"

namespace
{
constexpr char kSeparator = 0x5C;  // backslash
constexpr char kSlash = 0x2F;      // forward slash

// Copies a path with upper-case letters and one kind of separator.
inline const char* NormalizePath(const char* a_name, char* a_buffer)
{
    char* out = a_buffer;
    bool  more = true;
    while (more)
    {
        const int character = *a_name++;
        if (character != 0)
        {
            if (character != kSlash && character != kSeparator)
            {
                if (character >= 'a' && character <= 'z')
                {
                    *out++ = static_cast<char>(toupper(character));
                    continue;
                }
            }
            else
            {
                *out++ = static_cast<char>(BSResource::QPathSeparator());
                continue;
            }
        }
        else
        {
            more = false;
        }
        *out++ = static_cast<char>(character);
    }
    return a_buffer;
}
}

// The first file creates the task that collects them.
void AppResourceCaching::Manager::AddOp(const char* a_name, BSResource::Location& a_location, std::uint32_t a_priority)
{
    if (!spTask)
    {
        spTask = new BSResource::CacheDrive::Task(nullptr);
    }
    char path[260];
    spTask->AddOp(CountedPointer63d100<BSResource::CacheDrive::Op>(
                      new BSResource::CacheDrive::Op(BSFixedString(NormalizePath(a_name, path)), a_location)),
        a_priority);
}
