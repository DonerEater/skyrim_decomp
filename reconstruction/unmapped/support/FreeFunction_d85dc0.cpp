// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Targets: sse-steam-1-7-104:0xd85dc0
// 0xd85dc0 Functiond85dc0
#include "FreeFunction_d85dc0.h"

// Pushes a_code, a_text, and a_character onto the script stack, broadcasts the 11-byte event name, and pops them.
void Functiond85dc0(
    Target_d85dc0*    a_target,
    Env_d85dc0*       a_env,
    Character_d85dc0* a_character,
    const char*       a_text,
    std::uint32_t     a_code)
{
    ::new (a_env->stack10.Push()) Value_d85dc0(a_code);
    {
        const String_d85dc0 textStr = a_env->CreateString(a_text);
        ::new (a_env->stack10.Push()) Value_d85dc0(textStr);
    }
    ::new (a_env->stack10.Push()) Value_d85dc0(a_character);

    const std::uint32_t topIdx = a_env->stack10.TopIndex();
    Broadcast_db8f50(
        a_env,
        a_target != nullptr ? &a_target->broadcaster20 : nullptr,
        a_env->CreateString(g_eventName_d85dc0, 11),
        3,
        topIdx);
    a_env->stack10.Pop3_d2c850();
}
