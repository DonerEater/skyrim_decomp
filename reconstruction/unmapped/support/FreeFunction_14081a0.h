// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// JsonBufBase_14081a0, JsonSub_14081a0, JsonValue_14081a0, ItemList_14081a0, g_allocGuard_14081a0, g_freeFn_14081a0, SerializeItem_14081a0, Function14081a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using FreeFn_14081a0 = void (*)(void*);

extern void*          g_allocGuard_14081a0;  // global at 0x3356368
extern FreeFn_14081a0 g_freeFn_14081a0;      // global at 0x3356370

struct JsonBufBase_14081a0
{
    void* buf00;
    char  inlineBuf[0x1018];

    inline ~JsonBufBase_14081a0()
    {
        if (buf00 != nullptr && g_allocGuard_14081a0 != nullptr && g_freeFn_14081a0 != nullptr) {
            g_freeFn_14081a0(buf00);
        }
    }
};
static_assert(sizeof(JsonBufBase_14081a0) == 0x1020, "JsonBufBase_14081a0 size");

struct JsonSub_14081a0
{
    ~JsonSub_14081a0();  // callee: 0x1389b60

    void*         ptr00;
    void*         ptr08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint64_t field28;
    std::uint64_t field30;
    std::uint64_t field38;
    std::uint64_t field40;
    std::uint64_t field48;
};
static_assert(sizeof(JsonSub_14081a0) == 0x50, "JsonSub_14081a0 size");

struct JsonValue_14081a0 : public JsonBufBase_14081a0
{
    JsonValue_14081a0();                         // callee: 0x12ffec0
    JsonValue_14081a0(const JsonValue_14081a0&); // declared only

    void BeginArray();                           // callee: 0x1300d00
    void Append(const JsonValue_14081a0& a_val); // callee: 0x1301110
    void EndArray();                             // callee: 0x1300d40

    JsonSub_14081a0 sub1020;
};
static_assert(offsetof(JsonValue_14081a0, sub1020) == 0x1020, "JsonValue_14081a0::sub1020");
static_assert(sizeof(JsonValue_14081a0) == 0x1070, "JsonValue_14081a0 size");

struct ItemList_14081a0
{
    virtual void        VFunc00();
    virtual void        VFunc01();
    virtual void        VFunc02();
    virtual void        VFunc03();
    virtual void        VFunc04();
    virtual void        VFunc05();
    virtual const void* GetAt(std::size_t a_index) const;
    virtual void        VFunc07();
    virtual std::size_t GetCount() const;
};

JsonValue_14081a0 SerializeItem_14081a0(const void* a_item);       // callee: 0x1407e40
JsonValue_14081a0 Function14081a0(const ItemList_14081a0* a_list); // compared: 0x14081a0
