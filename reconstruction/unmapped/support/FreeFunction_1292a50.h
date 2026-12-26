// Source exposure: mixed (this project's unit for 0x1292960; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Stream1292a50, Parser1292a50: GUESS(low) STANDIN
// Check1, Check2, Init, a_stream, Run, a_arg1, a_arg2, a_cb, Function1292a50, a_self, result, parser, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Stream1292a50
{
    bool Check1();
    bool Check2();
};

class Parser1292a50
{
public:
    Parser1292a50();
    virtual ~Parser1292a50();

    void Init(Stream1292a50* a_stream);
    std::int64_t Run(void* a_arg1, void* a_arg2, std::function<void()> a_cb);

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint32_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint32_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint32_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint32_t unkA8;  // A8
};

std::int64_t Function1292a50(Stream1292a50* a_self, void* a_arg1, void* a_arg2, std::function<void()> a_cb);
