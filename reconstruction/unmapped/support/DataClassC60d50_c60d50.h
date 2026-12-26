// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemberDescC60d50, name, typeWrap, unk10, offset18, flags1C, valuePtr, TypeWrapC60d50, typeKey, WorldWrapC60d50, dict, DictC60d50, table, MemberInfoOutC60d50, owner, offset, typeObj, flags, LookupTypeC60d50, DataClassC60d50, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, GetNumMembers, unk08, worldWrap, unk18, parent, unk30, members, numDeclared, GetMemberInfo: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemberDescC60d50
{
    const char* name;         // 0x00
    struct TypeWrapC60d50* typeWrap; // 0x08
    std::uint64_t unk10;      // 0x10
    std::uint32_t offset18;   // 0x18
    std::uint32_t flags1C;    // 0x1C
    void* valuePtr;           // 0x20
};
static_assert(sizeof(MemberDescC60d50) == 0x28, "MemberDescC60d50 size");

struct TypeWrapC60d50
{
    std::uint8_t unk00[0x10]; // 0x00
    void* typeKey;            // 0x10
};

struct WorldWrapC60d50
{
    std::uint8_t unk00[0x10]; // 0x00
    struct DictC60d50* dict;  // 0x10
};

struct DictC60d50
{
    std::uint64_t unk00; // 0x00
    std::uint64_t table; // 0x08
};

struct MemberInfoOutC60d50
{
    const char* name;     // 0x00
    void* owner;          // 0x08
    std::uint32_t offset; // 0x10
    void* typeObj;        // 0x18
    std::uint32_t flags;  // 0x20
    void* valuePtr;       // 0x28
};

void* LookupTypeC60d50(void* a_table, void* a_key, std::int32_t a_default);

struct DataClassC60d50
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual std::int32_t GetNumMembers() const;

    std::uint64_t unk08;        // 0x08
    WorldWrapC60d50* worldWrap; // 0x10
    std::uint8_t unk18[0x10];   // 0x18
    DataClassC60d50* parent;    // 0x28
    std::uint8_t unk30[0x10];   // 0x30
    MemberDescC60d50* members;  // 0x40
    std::int32_t numDeclared;   // 0x48

    void GetMemberInfo(std::int32_t a_index, MemberInfoOutC60d50& a_out) const;
};
static_assert(offsetof(DataClassC60d50, parent) == 0x28, "parent offset");
static_assert(offsetof(DataClassC60d50, members) == 0x40, "members offset");
static_assert(offsetof(DataClassC60d50, numDeclared) == 0x48, "numDeclared offset");
