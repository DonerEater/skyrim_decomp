// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc7a10, Objcc7a10::Functioncc7a10, Member0_cc7a10, Calleecc0b50, Calleecc7e20, Calleecc7b00, Objcc7a10::unk00, Objcc7a10::unk08, Objcc7a10::unk10, Objcc7a10::unk11, Objcc7a10::unk12, Objcc7a10::unk14, Objcc7a10::unk18, Objcc7a10::unk20, Objcc7a10::unk28, Objcc7a10::unk30, Objcc7a10::unk38, Objcc7a10::unk40, Objcc7a10::unk48, Objcc7a10::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes. The function and the two callees it ends in return a number, which the caller 0xcc14e0 reads as the next token of hkXmlLexAnalyzer (a guess)
#pragma once

#include <cstdint>

class Objcc7a10;

struct Member0_cc7a10
{
};

void Calleecc0b50(Member0_cc7a10*);  // callee at 0xcc0b50, declared only
int Calleecc7e20(Objcc7a10*);  // callee at 0xcc7e20, declared only
int Calleecc7b00(Objcc7a10*);  // callee at 0xcc7b00, declared only

// A partial view of the class that owns the function.
class Objcc7a10
{
public:
    int Functioncc7a10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_cc7a10 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint8_t unk50;  // 50
};
