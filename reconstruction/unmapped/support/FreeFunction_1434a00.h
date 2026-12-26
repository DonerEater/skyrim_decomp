// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Arg_1434a00, Sub21FB8_1434a00, Base_1434a00, Derived_1434a00, g_str1_1434a00, g_str2_1434a00, GetA_1434a00, InitFromA_1434a00, LockSub_1434a00, GetCode_1434a00, FormatCode_1434a00, Append_1434a00, UnlockSub_1434a00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Arg_1434a00
{
    std::uint8_t unk00[0x08];
};

struct Sub21FB8_1434a00
{
    std::uint8_t unk00[0x08];
};

struct Base_1434a00
{
    Base_1434a00(const char* name, std::uint32_t flags, void* arg2, std::uint32_t kind);
    virtual ~Base_1434a00();

    std::uint8_t unk08[0x21FB0];
    Sub21FB8_1434a00 sub21FB8;
};
static_assert(offsetof(Base_1434a00, sub21FB8) == 0x21FB8, "Base_1434a00::sub21FB8 offset");

struct Derived_1434a00 : public Base_1434a00
{
    Derived_1434a00(std::shared_ptr<Arg_1434a00> arg, void* arg2);
    ~Derived_1434a00() override;
};

extern const char g_str1_1434a00[];
extern const char g_str2_1434a00[];

void* GetA_1434a00(Arg_1434a00* arg);
void InitFromA_1434a00(Derived_1434a00* self, void* val);
void LockSub_1434a00(Sub21FB8_1434a00* sub);
std::uint32_t GetCode_1434a00(Arg_1434a00* arg);
const char* FormatCode_1434a00(std::uint32_t code);
void Append_1434a00(Sub21FB8_1434a00* sub, const char* key, const char* value);
void UnlockSub_1434a00(Sub21FB8_1434a00* sub);
