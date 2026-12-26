// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::ConstructAnimationGraph, IAnimationGraphManagerHolder::Unk_06, IAnimationGraphManagerHolder::Unk_09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UnkArg5542a0, UnkGraph5542a0, Functionbcd240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UnkArg5542a0
{
    std::uint8_t unk00[0x108];  // 00
    const char* unk108;  // 108
};
static_assert(offsetof(UnkArg5542a0, unk108) == 0x108, "unk108 offset");

// External helper at 0xbcd240; name and signature are guesses.
struct UnkGraph5542a0
{
    bool Functionbcd240(const char* a_name, bool a_flag);
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual bool Unk_01();  // 01
    virtual bool Unk_02() const;  // 02
    virtual bool Unk_03();  // 03
    virtual bool Unk_04();  // 04
    virtual bool ConstructAnimationGraph(UnkGraph5542a0** a_out);  // 05
    virtual bool Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual bool Unk_08();  // 08
    virtual void Unk_09();  // 09

    bool Function5542a0(const UnkArg5542a0* a_arg1, UnkGraph5542a0** a_arg2);  // compared: 0x5542a0
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");
