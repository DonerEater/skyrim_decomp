// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Key_ecefb0, Key_ecefb0::unk00, Sub08_ecefb0, Sub08_ecefb0::unk00, Obj_ecefb0, Obj_ecefb0::unk00, Obj_ecefb0::sub08, Obj_ecefb0::unk10, Out_ecefb0, Out_ecefb0::f00, Out_ecefb0::f08, Out_ecefb0::f10, Base_ecefb0, Base_ecefb0::Slot01, Base_ecefb0::Close, Base_ecefb0::Cleanup, Base_ecefb0::flag08, Derived_ecefb0, Derived_ecefb0::Slot03..Slot06, Derived_ecefb0::Read, Derived_ecefb0::arg10, Derived_ecefb0::ctx18, g_ctx_ecefb0, Check_ecefb0, ReadFallback_ecefb0, Functionecefb0, a_out, a_name, a_sub, a_key, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_ecefb0
{
    std::uint8_t unk00[0x18];  // 00

    explicit Key_ecefb0(const char* a_name);
};
static_assert(sizeof(Key_ecefb0) == 0x18, "Key_ecefb0 size");

struct Sub08_ecefb0
{
    std::uint8_t unk00[0x08];  // 00
};

struct Obj_ecefb0
{
    std::uint64_t unk00;         // 00
    Sub08_ecefb0  sub08;         // 08
    std::uint8_t  unk10[0xB0];   // 10

    Obj_ecefb0();
    ~Obj_ecefb0();
};
static_assert(sizeof(Obj_ecefb0) == 0xC0, "Obj_ecefb0 size");
static_assert(offsetof(Obj_ecefb0, sub08) == 0x08, "Obj_ecefb0::sub08 offset");

struct Out_ecefb0
{
    std::uint64_t f00;  // 00
    std::uint64_t f08;  // 08
    std::uint64_t f10;  // 10
};

class Base_ecefb0
{
public:
    Base_ecefb0() : flag08(false) {}
    virtual ~Base_ecefb0()
    {
        Cleanup();
    }
    virtual void Slot01();  // 01
    virtual void Close();   // 02

    void Cleanup()
    {
        if (flag08) {
            Close();
        }
    }

    bool flag08;  // 08
};
static_assert(offsetof(Base_ecefb0, flag08) == 0x08, "Base_ecefb0::flag08 offset");

extern void* g_ctx_ecefb0;

class Derived_ecefb0 : public Base_ecefb0
{
public:
    explicit Derived_ecefb0(void* a_arg) : Base_ecefb0(), arg10(a_arg), ctx18(g_ctx_ecefb0) {}

    virtual void Slot03();                                        // 03
    virtual void Slot04();                                        // 04
    virtual void Slot05();                                        // 05
    virtual void Slot06();                                        // 06
    virtual int  Read(const char* a_name, Out_ecefb0* a_out);     // 07

    void* arg10;  // 10
    void* ctx18;  // 18
};
static_assert(offsetof(Derived_ecefb0, arg10) == 0x10, "Derived_ecefb0::arg10 offset");
static_assert(offsetof(Derived_ecefb0, ctx18) == 0x18, "Derived_ecefb0::ctx18 offset");

bool Check_ecefb0(Sub08_ecefb0* a_sub, const Key_ecefb0& a_key);

inline int ReadFallback_ecefb0(const char* a_name, void* a_arg)
{
    Out_ecefb0      out{ 0, 0, 0 };
    Derived_ecefb0  reader(a_arg);
    Derived_ecefb0* ptr = &reader;
    return ptr->Read(a_name, &out);
}

bool Functionecefb0(const char* a_name, void* a_arg);  // compared: 0xecefb0
