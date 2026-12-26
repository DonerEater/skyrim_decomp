// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond6c330: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d6c330
{
    const char*        data00;   // 00
    StringNode_d6c330* lower08;  // 08
};

struct String_d6c330
{
    StringNode_d6c330* node00;  // 00
};

struct Context_d6c330
{
    std::uint64_t unk00[0x9E];     // 000
    String_d6c330 lengthStr4F0;    // 4F0
};
static_assert(offsetof(Context_d6c330, lengthStr4F0) == 0x4F0, "Context_d6c330::lengthStr4F0 offset");

struct Env_d6c330
{
    Context_d6c330* ctx00;      // 00
    std::uint8_t    version08;  // 08
};
static_assert(offsetof(Env_d6c330, version08) == 0x8, "Env_d6c330::version08 offset");

struct Value_d6c330
{
    std::uint8_t type00;    // 00
    std::uint8_t unk01;     // 01
    std::uint16_t unk02;    // 02
    std::uint32_t unk04;    // 04
    std::int32_t intVal08;  // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(offsetof(Value_d6c330, intVal08) == 0x8, "Value_d6c330::intVal08 offset");

struct ArrayObj_d6c330
{
    std::uint64_t unk00[10];  // 00
    Value_d6c330** data50;    // 50
    std::uint64_t size58;     // 58
    std::uint64_t unk60;      // 60
    std::uint64_t unk68;      // 68
    std::uint32_t unk70;      // 70
    std::uint8_t  flag74;     // 74
};
static_assert(offsetof(ArrayObj_d6c330, data50) == 0x50, "ArrayObj_d6c330::data50 offset");
static_assert(offsetof(ArrayObj_d6c330, flag74) == 0x74, "ArrayObj_d6c330::flag74 offset");

int  ParseInt_d6c330(const char* a_str);
void CopyValue_d6c330(Value_d6c330* a_dst, const Value_d6c330* a_src);
void DropValue_d6c330(Value_d6c330* a_val);
void ResolveLower_d6c330(StringNode_d6c330* a_node);
bool BaseGetMember_d6c330(ArrayObj_d6c330* a_self, Env_d6c330* a_env, const String_d6c330* a_name, Value_d6c330* a_out);

bool Functiond6c330(ArrayObj_d6c330* a_self, Env_d6c330* a_env, const String_d6c330* a_name, Value_d6c330* a_out);  // compared: 0xd6c330
