// Source exposure: mixed (this project's unit for 0x14322e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Token13a8880, First13a8880, Second13a8880, Third13a8880, Base13a86b0, Owner13a8880: GUESS(low) STANDIN
// unk00, unk08, unk10, Unk_00, Slot_00, Function130a840, unk18, unk20, unk28, unk198, unk1A8: GUESS(low)
#pragma once

#include <cstdint>

// guess: runs a function on its data when it goes away.
class Token13a8880
{
public:
    Token13a8880() :
        unk00(nullptr),
        unk08(nullptr)
    {
    }
    ~Token13a8880()
    {
        if (unk08) {
            unk08(unk00);
        }
        unk00 = nullptr;
    }

    void* unk00;           // 00
    void (*unk08)(void*);  // 08
};

class First13a8880
{
public:
    virtual ~First13a8880();  // 00

    void*         unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Second13a8880
{
public:
    virtual void Unk_00();  // 00

    std::uint8_t unk08[0x100];  // 08
};

class Third13a8880
{
public:
    virtual void Slot_00();  // 00
    void Function130a840();

    std::uint64_t unk08;        // 08
    void*         unk10;        // 10
    void*         unk18;        // 18
    void*         unk20;        // 20
    std::uint8_t  unk28[0x50];  // 28
};

class Base13a86b0 : public First13a8880, public Second13a8880, public Third13a8880
{
public:
    ~Base13a86b0();
};

class Owner13a8880 : public Base13a86b0
{
public:
    ~Owner13a8880();
    void Unk_00() override;
    void Slot_00() override;

    Token13a8880 unk198;  // 198
    Token13a8880 unk1A8;  // 1A8
};
