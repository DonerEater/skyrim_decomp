// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseObjda1a10, DerivedObjda1a10, FirstBaseda1a10, FnCallda1a10, Functionda1a10, Linear2x2_da1a10, Matrixda1a10, kErrorMsg_da1a10, Invert, SetInverse, GetMatrix, SetMatrix, CheckThisPtr, LogScriptError, m, linear, tx, ty, unk00, thisPtr10, unk18, env30, a_self, a_src, a_out, a_env, a_mat, a_type, a_msg, a_arg1, a_arg2: GUESS(low)
#pragma once

#include <cstdint>

struct Linear2x2_da1a10
{
    float m[4];  // 00
};

struct Matrixda1a10
{
    Matrixda1a10() = default;

    Matrixda1a10(const Matrixda1a10& a_src)
    {
        linear = a_src.linear;
        ty = a_src.ty;
        tx = a_src.tx;
    }

    void Invert()
    {
        Matrixda1a10 copy(*this);
        SetInverse(&copy);
    }

    void SetInverse(const Matrixda1a10* a_src);

    Linear2x2_da1a10 linear;  // 00
    float tx;                 // 10
    float ty;                 // 14
};

struct FirstBaseda1a10
{
    std::uint8_t unk00[0x20];  // 00
};

struct BaseObjda1a10
{
    std::uint8_t unk00[0x08];  // 00
};

struct DerivedObjda1a10 : public FirstBaseda1a10, public BaseObjda1a10
{
    Matrixda1a10* GetMatrix(Matrixda1a10* a_out, void* a_env);
    void SetMatrix(void* a_env, const Matrixda1a10* a_mat);
};

struct FnCallda1a10
{
    bool CheckThisPtr(std::uint32_t a_type);
    void LogScriptError(const char* a_msg, const void* a_arg1, const void* a_arg2);

    std::uint8_t unk00[0x10];  // 00
    BaseObjda1a10* thisPtr10;  // 10
    std::uint8_t unk18[0x18];  // 18
    void* env30;               // 30
};

extern const char kErrorMsg_da1a10[];

// Validates the target object, retrieves its matrix, inverts it in place from a local copy, and writes it back.
void Functionda1a10(FnCallda1a10* a_self);  // compared: 0xda1a10
