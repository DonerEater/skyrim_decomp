// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb41d0, DoubleToString_db41d0, StringData_db41d0, GString_db41d0, StringNode_db41d0, AsString_db41d0, StringManager_db41d0, StringContext_db41d0, Env_db41d0, Value_db41d0, ObjectBase0_db41d0, ObjectInterface_db41d0, NumberObject_db41d0, FnCall_db41d0, g_errMsg1a2d490: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_errMsg1a2d490[];  // 0x1a2d490

const char* DoubleToString_db41d0(double a_value, char* a_buf, std::size_t a_bufSize, std::int32_t a_radix);  // compared callee: 0xd0b270

struct StringData_db41d0
{
    std::size_t  size;      // 00
    std::int32_t refCount;  // 08
    char         data[1];   // 0C
};
static_assert(offsetof(StringData_db41d0, data) == 0x0C, "StringData_db41d0::data offset");

struct GString_db41d0
{
    GString_db41d0& operator=(const char* a_str);  // compared callee: 0xcfd440

    // Returns the null-terminated character buffer stored in the tagged heap descriptor.
    const char* ToCStr() const
    {
        return reinterpret_cast<const StringData_db41d0*>(heapData & ~std::uintptr_t(3))->data;
    }

    std::uintptr_t heapData;  // 00
};
static_assert(sizeof(GString_db41d0) == 0x08, "GString_db41d0 size");

struct StringNode_db41d0
{
    void ReleaseNode();  // compared callee: 0xd0a7e0

    std::uint8_t  gap00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(StringNode_db41d0, refCount) == 0x10, "StringNode_db41d0::refCount offset");

struct AsString_db41d0
{
    // Takes a reference on a_node.
    explicit AsString_db41d0(StringNode_db41d0* a_node) : node(a_node)
    {
        ++node->refCount;
    }

    // Releases the held string node reference.
    void Release()
    {
        if (--node->refCount == 0) {
            node->ReleaseNode();
        }
    }

    StringNode_db41d0* node;  // 00
};
static_assert(sizeof(AsString_db41d0) == 0x08, "AsString_db41d0 size");

struct StringManager_db41d0
{
    StringNode_db41d0* CreateStringNode(const char* a_str);  // compared callee: 0xd09c80
};

struct StringContext_db41d0
{
    std::uint8_t          gap00[0x4F8];   // 000
    StringManager_db41d0* stringManager;  // 4F8
};
static_assert(offsetof(StringContext_db41d0, stringManager) == 0x4F8, "StringContext_db41d0::stringManager offset");

struct Env_db41d0
{
    std::uint8_t          gap00[0xF0];    // 00
    StringContext_db41d0* stringContext;  // F0
};
static_assert(offsetof(Env_db41d0, stringContext) == 0xF0, "Env_db41d0::stringContext offset");

struct Value_db41d0
{
    double ToNumber(Env_db41d0* a_env) const;  // compared callee: 0xd0e090
    void   DropRefs();                         // compared callee: 0xd0cd70

    // Replaces this value with a string reference, dropping any existing reference-counted payload.
    void SetString(const AsString_db41d0& a_str)
    {
        if (type >= 5u) {
            DropRefs();
        }
        type = 5u;
        strVal = a_str.node;
        ++strVal->refCount;
    }

    std::uint8_t       type;    // 00
    StringNode_db41d0* strVal;  // 08
};
static_assert(offsetof(Value_db41d0, strVal) == 0x08, "Value_db41d0::strVal offset");

class ObjectBase0_db41d0
{
public:
    virtual ~ObjectBase0_db41d0();

    std::uint8_t gap08[0x18];  // 08
};
static_assert(sizeof(ObjectBase0_db41d0) == 0x20, "ObjectBase0_db41d0 size");

class ObjectInterface_db41d0
{
public:
    virtual ~ObjectInterface_db41d0();

    std::uint8_t gap08[0x40];  // 08
};
static_assert(sizeof(ObjectInterface_db41d0) == 0x48, "ObjectInterface_db41d0 size");

class NumberObject_db41d0 : public ObjectBase0_db41d0, public ObjectInterface_db41d0
{
public:
    double         value;      // 68
    GString_db41d0 stringVal;  // 70
};
static_assert(offsetof(NumberObject_db41d0, value) == 0x68, "NumberObject_db41d0::value offset");
static_assert(offsetof(NumberObject_db41d0, stringVal) == 0x70, "NumberObject_db41d0::stringVal offset");

struct FnCall_db41d0
{
    bool                CheckThis(std::uint32_t a_type) const;                                    // compared callee: 0xd0c840
    void                LogError(const char* a_msg, std::uint32_t a_a2, std::uint32_t a_a3) const;  // compared callee: 0xd0dd80
    const Value_db41d0& Arg(std::int32_t a_index) const;                                          // compared callee: 0xd0c7f0

    std::uint8_t            gap00[0x08];  // 00
    Value_db41d0*           result;       // 08
    ObjectInterface_db41d0* thisPtr;      // 10
    std::uint8_t            gap18[0x18];  // 18
    Env_db41d0*             env;          // 30
    std::int32_t            nArgs;        // 38
};
static_assert(offsetof(FnCall_db41d0, result) == 0x08, "FnCall_db41d0::result offset");
static_assert(offsetof(FnCall_db41d0, thisPtr) == 0x10, "FnCall_db41d0::thisPtr offset");
static_assert(offsetof(FnCall_db41d0, env) == 0x30, "FnCall_db41d0::env offset");
static_assert(offsetof(FnCall_db41d0, nArgs) == 0x38, "FnCall_db41d0::nArgs offset");

// Converts a script Number object to a string using an optional radix argument and stores it in a_fn.result.
void Functiondb41d0(const FnCall_db41d0& a_fn);  // compared: 0xdb41d0
