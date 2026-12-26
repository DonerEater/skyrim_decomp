// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_14a9fc0, FixedStringCI_14a9fc0, TypeInfo_14a9fc0, DescTable_14a9fc0, FunctionBase_14a9fc0, NativeFunction_14a9fc0, GetEmptyString_14a9fc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Interned string wrapper constructed by 0xeb0f90/0xeb1040, copied by 0xeb11e0, and destroyed by 0xeb1100.
struct FixedString_14a9fc0 {
    explicit FixedString_14a9fc0(const char* text);  // callee: 0xeb0f90
    FixedString_14a9fc0(const FixedString_14a9fc0& other);  // callee: 0xeb1040
    ~FixedString_14a9fc0();  // callee: 0xeb1100
    void Copy(const FixedString_14a9fc0& other);  // callee: 0xeb11e0

    const char* data;  // 0x00
};
static_assert(sizeof(FixedString_14a9fc0) == 0x08, "FixedString_14a9fc0 size");

// Returns the shared empty FixedString_14a9fc0 instance at 0x17eed0.
const FixedString_14a9fc0& GetEmptyString_14a9fc0();  // callee: 0x17eed0

// Case-insensitive fixed string falling back to the shared empty string when given null.
struct FixedStringCI_14a9fc0 : FixedString_14a9fc0 {
    explicit FixedStringCI_14a9fc0(const char* text) : FixedString_14a9fc0(text)
    {
        if (text == nullptr) {
            Copy(GetEmptyString_14a9fc0());
        }
    }

    ~FixedStringCI_14a9fc0();  // callee: 0x1c69f0
};
static_assert(sizeof(FixedStringCI_14a9fc0) == 0x08, "FixedStringCI_14a9fc0 size");

// Script return-type descriptor at offset 0x28.
struct TypeInfo_14a9fc0 {
    TypeInfo_14a9fc0() : raw(0)
    {
        kind = 0;
    }

    union {
        std::uint64_t raw;
        std::uint32_t kind;
    };  // 0x00
};
static_assert(sizeof(TypeInfo_14a9fc0) == 0x08, "TypeInfo_14a9fc0 size");

// Parameter descriptor table constructed by 0x14dcff0 and destroyed by 0x14dd0d0.
struct DescTable_14a9fc0 {
    DescTable_14a9fc0(std::uint32_t paramCount, std::uint32_t extraCount);  // callee: 0x14dcff0
    ~DescTable_14a9fc0();  // callee: 0x14dd0d0

    void* entries;  // 0x00
    std::uint32_t paramCount;  // 0x08
    std::uint32_t totalCount;  // 0x0c
};
static_assert(sizeof(DescTable_14a9fc0) == 0x10, "DescTable_14a9fc0 size");

// Polymorphic IFunction base with refCount at 0x08 and destructor 0x14aa390.
class FunctionBase_14a9fc0 {
public:
    FunctionBase_14a9fc0() : refCount(0) {}
    virtual ~FunctionBase_14a9fc0();  // callee: 0x14aa390

    std::uint32_t refCount;  // 0x08
    std::uint32_t unk0c;  // 0x0c
};
static_assert(sizeof(FunctionBase_14a9fc0) == 0x10, "FunctionBase_14a9fc0 size");

// Native script function descriptor constructed at 0x14a9fc0 with vtable 0x1b26cb8.
class NativeFunction_14a9fc0 : public FunctionBase_14a9fc0 {
public:
    NativeFunction_14a9fc0(
        const char* funcName,
        const char* className,
        const char* stateName,
        bool isStatic,
        std::uint32_t paramCount);  // compared: 0x14a9fc0
    ~NativeFunction_14a9fc0() override;  // 0x00

    void InitParamNames(std::uint32_t paramCount);  // callee: 0x14aa200

    FixedStringCI_14a9fc0 funcName10;  // 0x10
    FixedStringCI_14a9fc0 className18;  // 0x18
    FixedStringCI_14a9fc0 stateName20;  // 0x20
    TypeInfo_14a9fc0 retType28;  // 0x28
    DescTable_14a9fc0 descTable30;  // 0x30
    bool isStatic40;  // 0x40
    bool isNative41;  // 0x41
    bool isLatent42;  // 0x42
    std::uint8_t unk43;  // 0x43
    std::uint32_t userFlags44;  // 0x44
    FixedString_14a9fc0 docString48;  // 0x48
};
static_assert(offsetof(NativeFunction_14a9fc0, funcName10) == 0x10, "funcName10 offset");
static_assert(offsetof(NativeFunction_14a9fc0, descTable30) == 0x30, "descTable30 offset");
static_assert(offsetof(NativeFunction_14a9fc0, isStatic40) == 0x40, "isStatic40 offset");
static_assert(offsetof(NativeFunction_14a9fc0, docString48) == 0x48, "docString48 offset");
