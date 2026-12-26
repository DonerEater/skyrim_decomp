// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EmptyTag_1458b60, SmallStr_1458b60, Cloneable_1458b60, Elem_1458b60, ElemSlot_1458b60, Self_1458b60, vec00, len18, buf20, key00, val40, elem, Vfn00, Vfn08, Clone10, begin00, end08, cap10, inlineCount18, inlineElems20, AssignVec_1458b60, AssignStr_1458b60, Data, Function1458b60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <vector>

struct EmptyTag_1458b60
{
};

struct SmallStr_1458b60;

void AssignStr_1458b60(SmallStr_1458b60* a_dst, const char* a_data, std::size_t a_len);

struct SmallStr_1458b60
{
    std::vector<char> vec00;
    std::size_t len18;
    char buf20[0x20];

    // Returns inline buffer when heap capacity is zero, otherwise heap pointer.
    const char* Data() const { return (vec00.capacity() == 0u) ? buf20 : vec00.data(); }

    // Initializes empty inline string and copies a_other's characters.
    SmallStr_1458b60(const SmallStr_1458b60& a_other) : vec00(), len18(0u)
    {
        buf20[0] = '\0';
        vec00.clear();
        AssignStr_1458b60(this, a_other.Data(), a_other.len18);
    }

    ~SmallStr_1458b60();
};

static_assert(offsetof(SmallStr_1458b60, len18) == 0x18, "layout");
static_assert(offsetof(SmallStr_1458b60, buf20) == 0x20, "layout");
static_assert(sizeof(SmallStr_1458b60) == 0x40, "layout");

struct Cloneable_1458b60
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Clone10(void* a_dst) const;
};

struct Elem_1458b60
{
    SmallStr_1458b60 key00;
    Cloneable_1458b60* val40;
    std::uint8_t unk48[0x08];

    // Copy-constructs key00 and clones val40 from a_other into &val40.
    Elem_1458b60(const Elem_1458b60& a_other) : key00(a_other.key00)
    {
        a_other.val40->Clone10(&val40);
    }
};

static_assert(offsetof(Elem_1458b60, key00) == 0x00, "layout");
static_assert(offsetof(Elem_1458b60, val40) == 0x40, "layout");
static_assert(sizeof(Elem_1458b60) == 0x50, "layout");

union ElemSlot_1458b60
{
    Elem_1458b60 elem;

    ElemSlot_1458b60() {}
    ~ElemSlot_1458b60() {}
};

static_assert(sizeof(ElemSlot_1458b60) == 0x50, "layout");

struct Self_1458b60
{
    void* begin00;
    void* end08;
    void* cap10;
    std::size_t inlineCount18;
    ElemSlot_1458b60 inlineElems20[1];

    ~Self_1458b60();
};

static_assert(offsetof(Self_1458b60, end08) == 0x08, "layout");
static_assert(offsetof(Self_1458b60, inlineCount18) == 0x18, "layout");
static_assert(offsetof(Self_1458b60, inlineElems20) == 0x20, "layout");

void AssignVec_1458b60(Self_1458b60* a_self, void* a_begin, void* a_end, EmptyTag_1458b60 a_tag);

Self_1458b60* Function1458b60(Self_1458b60* a_self, const Self_1458b60* a_other);
