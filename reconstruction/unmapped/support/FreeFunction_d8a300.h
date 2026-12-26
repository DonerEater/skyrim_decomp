// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_d8a300, Env_d8a300, TargetBase_d8a300, DerivedPrefix_d8a300, TextTarget_d8a300, Params_d8a300, GetArg_d8a300, ToNumber_d8a300, HitTest_d8a300, SetNumber_d8a300, Functiond8a300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_d8a300
{
    std::uint8_t storage00[0x10];
};

struct Env_d8a300
{
    std::uint8_t storage00[0x10];
};

class TargetBase_d8a300
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual std::int32_t GetType();  // slot 2 (+0x10)
};

class DerivedPrefix_d8a300
{
public:
    virtual void PrimarySlot00();

    std::uint8_t storage08[0x90];
};
static_assert(sizeof(DerivedPrefix_d8a300) == 0x98, "DerivedPrefix_d8a300 size");

class TextTarget_d8a300 : public DerivedPrefix_d8a300, public TargetBase_d8a300
{
public:
    void* GetDoc() const { return doc118; }

    std::uint8_t bodyA0[0x78];
    void*        doc118;
};
static_assert(offsetof(TextTarget_d8a300, doc118) == 0x118, "TextTarget_d8a300::doc118");

struct Params_d8a300
{
    std::uint8_t     header00[0x08];
    Value_d8a300*    result08;
    TargetBase_d8a300* target10;
    std::uint8_t     body18[0x18];
    Env_d8a300*      env30;
    std::int32_t     argCount38;
};
static_assert(offsetof(Params_d8a300, result08) == 0x08, "Params_d8a300::result08");
static_assert(offsetof(Params_d8a300, target10) == 0x10, "Params_d8a300::target10");
static_assert(offsetof(Params_d8a300, env30) == 0x30, "Params_d8a300::env30");
static_assert(offsetof(Params_d8a300, argCount38) == 0x38, "Params_d8a300::argCount38");

Value_d8a300* GetArg_d8a300(Params_d8a300* a_params, std::uint32_t a_index);  // external: 0xd0c7f0
double        ToNumber_d8a300(Value_d8a300* a_val, Env_d8a300* a_env);        // external: 0xd0e090
std::uint32_t HitTest_d8a300(void* a_doc, float a_x, float a_y);              // external: 0xe4d620
void          SetNumber_d8a300(Value_d8a300* a_out, double a_val);            // external: 0xd2e430

// Converts two numeric arguments to twips, queries HitTest_d8a300 on the type-4 text target, and stores the resulting index or -1.0 in a_params->result08.
void Functiond8a300(Params_d8a300* a_params);  // compared: 0xd8a300
