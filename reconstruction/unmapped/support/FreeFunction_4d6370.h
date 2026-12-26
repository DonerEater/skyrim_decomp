// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function4d6370, Header_4d6370, Inner_4d6370, Item_4d6370, Entry_4d6370, Owner_4d6370, Visitor_4d6370, g_headerLabel_4d6370, g_label10_4d6370, g_label11_4d6370, g_label20_4d6370, g_label21_4d6370, g_label30_4d6370, g_label40_4d6370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Header_4d6370
{
    std::uint32_t value00;
};

struct Inner_4d6370
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t value10;
};

struct Item_4d6370
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    Inner_4d6370* inner10;
};

struct Entry_4d6370
{
    Item_4d6370*  item00;
    std::int32_t  kind08;
    std::uint32_t unk0C;
    std::uint64_t unk10;
};

struct Owner_4d6370
{
    std::uint8_t   unk00[0x28];
    Header_4d6370* header28;
    std::uint8_t   unk30[0x10];
    Entry_4d6370*  entries40;
    std::uint64_t  unk48;
    std::uint32_t  count50;
};

class Visitor_4d6370
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Report(std::uint32_t a_id, std::uint32_t a_type, const char* a_label, std::uint32_t a_value);
};

extern const char g_headerLabel_4d6370[];
extern const char g_label10_4d6370[];
extern const char g_label11_4d6370[];
extern const char g_label20_4d6370[];
extern const char g_label21_4d6370[];
extern const char g_label30_4d6370[];
extern const char g_label40_4d6370[];

void Function4d6370(Owner_4d6370* a_self, std::uint32_t a_id, Visitor_4d6370* a_visitor);  // compared: 0x4d6370
