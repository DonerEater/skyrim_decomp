// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request1291210, Optional1291210, Value1291210, Token1291210, ServiceContext1291210, Function1291210, Function12fcaf0, Function12fe2d0, GetContext12fc5f0, Reset, unk00, unk08, unk0000, unk410, unk420, unk0430, unk440, unk0448, unk1878: GUESS(low) STANDIN
#pragma once

#include <cstdint>

template <class T>
class Optional1291210
{
public:
    ~Optional1291210() { Reset(); }

    void Reset()
    {
        if (unk08) {
            unk00.~T();
            unk08 = false;
        }
    }

    union
    {
        T unk00;  // 00
    };
    bool unk08;  // 08
};

class Value1291210
{
public:
    ~Value1291210() { unk00 = nullptr; }

    void* unk00;  // 00
};

class Token1291210
{
public:
    ~Token1291210()
    {
        if (unk08) {
            unk08(unk00);
        }
        unk00 = nullptr;
    }

    void* unk00;           // 00
    void (*unk08)(void*);  // 08
};

class Request1291210
{
public:
    ~Request1291210() {}

    std::uint8_t                   unk0000[0x410];   // 0000
    Optional1291210<std::uint64_t> unk410;           // 0410
    Optional1291210<std::uint64_t> unk420;           // 0420
    std::uint8_t                   unk0430[0x10];    // 0430
    Value1291210                   unk440;           // 0440
    std::uint8_t                   unk0448[0x1430];  // 0448
    Token1291210                   unk1878;          // 1878
};

struct ServiceContext1291210
{
    std::int32_t Function12fe2d0(Request1291210* a_request);  // callee at 0x12fe2d0
};

bool                   Function12fcaf0();                   // callee at 0x12fcaf0
ServiceContext1291210* GetContext12fc5f0();                 // callee at 0x12fc5f0
std::int32_t           Function1291210(Request1291210 a_request);  // compared: 0x1291210
