// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdbde40 Functiondbde40
// Adapted bodies: none
// Functiondbde40, SubTarget_dbde40, ArgSub_dbde40, Arg_dbde40, Owner_dbde40, ptr_00, sub_f0, sub_20, f68, f70, f78, f80, f88, f90, Lookup_d27de0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SubTarget_dbde40
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04();
    virtual void vfn_05();
    virtual void vfn_06();
    virtual void vfn_07();
    virtual void vfn_08();
    virtual void vfn_09();
    virtual void vfn_0a();
    virtual void vfn_0b();
    virtual void vfn_0c();
    virtual void vfn_0d(void* a_sub, void* a_res);
};

struct ArgSub_dbde40
{
    void* ptr_00;
};

struct Arg_dbde40
{
    std::uint8_t unk_00[0xf0];
    ArgSub_dbde40 sub_f0;
};

struct Owner_dbde40
{
    std::uint8_t unk_00[0x20];
    SubTarget_dbde40 sub_20;
    std::uint8_t unk_28[0x40];
    std::uint64_t f68;
    std::uint64_t f70;
    std::uint32_t f78;
    std::uint8_t unk_7c[0x04];
    std::uint64_t f80;
    std::uint64_t f88;
    std::uint64_t f90;
};

void* Lookup_d27de0(void* a_ptr, std::uint32_t a_id);
void Functiondbde40(Owner_dbde40* a_owner, Arg_dbde40* a_arg);
