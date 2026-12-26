// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr_3b8e80, FixedStrCI_3b8e80, Form_3b8e80, RefVtable_3b8e80, Ref_3b8e80, Owner_3b8e80, GetFormInfo_3b8e80, ResolveName_3b8e80, GetNpcName_3b8e80, LookupEntry_3b8e80, Function3b8e80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_3b8e80
{
    FixedStr_3b8e80()
        : data(nullptr)
    {
    }

    FixedStr_3b8e80(const FixedStr_3b8e80& other);
    ~FixedStr_3b8e80();

    void CopyFrom(const FixedStr_3b8e80& other);

    const char* data;
};
static_assert(sizeof(FixedStr_3b8e80) == 0x08, "FixedStr_3b8e80 size");

struct FixedStrCI_3b8e80 : public FixedStr_3b8e80
{
    explicit FixedStrCI_3b8e80(const FixedStr_3b8e80& other)
        : FixedStr_3b8e80(other)
    {
    }
};
static_assert(sizeof(FixedStrCI_3b8e80) == 0x08, "FixedStrCI_3b8e80 size");

struct Form_3b8e80
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x2D];
    FixedStr_3b8e80 name48;
};
static_assert(offsetof(Form_3b8e80, formType1A) == 0x1A, "Form_3b8e80::formType1A offset");
static_assert(offsetof(Form_3b8e80, name48) == 0x48, "Form_3b8e80::name48 offset");

struct Ref_3b8e80;

struct RefVtable_3b8e80
{
    void* unk00[0x380 / sizeof(void*)];
    void* (*getContext)(Ref_3b8e80*);
};
static_assert(offsetof(RefVtable_3b8e80, getContext) == 0x380, "RefVtable_3b8e80::getContext offset");

struct Ref_3b8e80
{
    const RefVtable_3b8e80* vtable;
    std::uint8_t unk08[0x38];
    Form_3b8e80* baseForm40;

    void* GetContext()
    {
        return vtable->getContext(this);
    }
};
static_assert(offsetof(Ref_3b8e80, baseForm40) == 0x40, "Ref_3b8e80::baseForm40 offset");

struct Owner_3b8e80
{
    std::uint8_t unk00[0x08];
    std::uint8_t table08[0x08];
};
static_assert(offsetof(Owner_3b8e80, table08) == 0x08, "Owner_3b8e80::table08 offset");

void* GetFormInfo_3b8e80(Form_3b8e80* form);
void ResolveName_3b8e80(void* info, void* ctx, FixedStr_3b8e80* outName);
void GetNpcName_3b8e80(Form_3b8e80* form, FixedStr_3b8e80* outName);
void LookupEntry_3b8e80(void* table, const FixedStrCI_3b8e80* key, void** outEntry);

void* Function3b8e80(Owner_3b8e80* self, Ref_3b8e80* ref);
