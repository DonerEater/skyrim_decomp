// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond9d390, TextField_d9d390, MemoryHeap_d9d390, g_globalHeap_3275ae0, WideLength_cfc570, EncodeText_d05150, TestBit_d9d390, SetText, Alloc, Free, Slot00 to Slot74, kHtmlBit_d9d390, kBufferSize_d9d390, kMaxEncodedBytes_d9d390, flags160, unk008: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t kHtmlBit_d9d390 = 1;
constexpr std::size_t   kBufferSize_d9d390 = 0x100;
constexpr std::size_t   kMaxEncodedBytes_d9d390 = 5;

// The general heap of the menu library.
class MemoryHeap_d9d390
{
public:
    virtual ~MemoryHeap_d9d390();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void  Free(void* a_block);  // 0C
    virtual void  Slot0D();
    virtual void* Alloc(const void* a_owner, std::size_t a_size, const void* a_info);  // 0E
};

extern MemoryHeap_d9d390* g_globalHeap_3275ae0;  // external: 0x3275ae0

std::size_t WideLength_cfc570(const wchar_t* a_text);                                  // external: 0xcfc570
void EncodeText_d05150(char* a_dest, const wchar_t* a_text, std::size_t a_length);  // external: 0xd05150

// True when the numbered bit is set.
inline bool TestBit_d9d390(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class TextField_d9d390
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void SetText(const char* a_text, bool a_html, bool a_notify);  // 75

    std::uint8_t  unk008[0x158];  // 008
    std::uint16_t flags160;       // 160
};
static_assert(offsetof(TextField_d9d390, flags160) == 0x160, "flags160 offset");

void Functiond9d390(TextField_d9d390* a_field, const wchar_t* a_text, bool a_html);  // compared: 0xd9d390
