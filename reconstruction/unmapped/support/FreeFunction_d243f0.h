// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringNode_d243f0, String_d243f0, Value_d243f0, VarParams_d243f0, Env_d243f0, g_errFmt_d243f0, IsPath_d243f0, Functiond243f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct StringNode_d243f0 {
    const char* data;           // 0x00
    std::uint8_t unk08[0x0C];   // 0x08
    std::uint32_t hashFlags;    // 0x14
};
static_assert(offsetof(StringNode_d243f0, hashFlags) == 0x14, "hashFlags offset");

struct String_d243f0 {
    bool IsNotPath() const
    {
        return ((node->hashFlags >> 25) & 1u) != 0;
    }

    StringNode_d243f0* node;  // 0x00
};

struct Value_d243f0 {
    Value_d243f0() : type(0) {}
    ~Value_d243f0();  // callee at 0xd0be30

    void Assign(const Value_d243f0& a_other);  // callee at 0xd0be80

    std::uint8_t type;         // 0x00
    std::uint8_t unk01[0x1F];  // 0x01
};
static_assert(sizeof(Value_d243f0) == 0x20, "Value_d243f0 size");

struct VarParams_d243f0 {
    String_d243f0* name;   // 0x00
    void* unk08;           // 0x08
    void* unk10;           // 0x10
    void* unk18;           // 0x18
    Value_d243f0* outVal;  // 0x20
    std::uint32_t flags;   // 0x28
};
static_assert(offsetof(VarParams_d243f0, outVal) == 0x20, "outVal offset");
static_assert(offsetof(VarParams_d243f0, flags) == 0x28, "flags offset");

struct Env_d243f0 {
    bool GetVariableRaw(VarParams_d243f0* a_params);  // callee at 0xd28220
    bool ResolvePath(VarParams_d243f0* a_params, void* a_arg2, void* a_arg3);  // callee at 0xd24f00
    void LogError(const char* a_fmt, const char* a_name);  // callee at 0xd2b910
};

extern const char g_errFmt_d243f0[];

// Tests whether a variable name contains path separators, caching the result in the string node flags.
inline bool IsPath_d243f0(const String_d243f0& a_name)
{
    StringNode_d243f0* const node = a_name.node;
    if (a_name.IsNotPath()) {
        return false;
    }
    if ((node->hashFlags & 0x04000000u) != 0) {
        return true;
    }
    const char* const str = node->data;
    if (std::strchr(str, 0x3A) || std::strchr(str, 0x2F) || std::strchr(str, 0x2E)) {
        a_name.node->hashFlags |= 0x04000000u;
        return true;
    }
    a_name.node->hashFlags |= 0x06000000u;
    return false;
}

// Looks up a variable by name or dotted/slash/colon path, caching path-flag bits on the string node.
bool Functiond243f0(Env_d243f0* a_this, VarParams_d243f0* a_params);  // compared: 0xd243f0
