// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Session_1434fd0, Writer_1434fd0, Base_1434fd0, Derived_1434fd0, FormatId_1434fd0, g_endpoint_1434fd0, g_key1_1434fd0, g_key2_1434fd0, GetUrl, GetId, Begin, AddField, End, SetUrl, unk00, unk08, writer, a_id, a_key, a_value, a_endpoint, a_flags, a_context, a_size, a_url, a_session, a_param: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern const char g_endpoint_1434fd0[];
extern const char g_key1_1434fd0[];
extern const char g_key2_1434fd0[];

const char* FormatId_1434fd0(std::int32_t a_id);  // callee at 0x128f360

struct Session_1434fd0
{
    const char*  GetUrl();  // callee at 0x1305380
    std::int32_t GetId();   // callee at 0x1305850

    std::uint64_t unk00;  // 00
};

struct Writer_1434fd0
{
    void Begin();                                            // callee at 0x1301070
    void AddField(const char* a_key, const char* a_value);   // callee at 0x128ab20
    void End();                                              // callee at 0x13010b0

    std::uint64_t unk00;  // 00
};

struct Base_1434fd0
{
    Base_1434fd0(const char* a_endpoint, std::uint32_t a_flags, void* a_context, std::uint32_t a_size);  // callee at 0x145a330
    virtual ~Base_1434fd0();                                                                             // callee at 0x1414090

    void SetUrl(const char* a_url);  // callee at 0x13d70e0

    std::uint8_t   unk08[0x21FB0];  // 00008
    Writer_1434fd0 writer;          // 21FB8
};
static_assert(offsetof(Base_1434fd0, writer) == 0x21FB8, "Base_1434fd0::writer offset");

struct Derived_1434fd0 : public Base_1434fd0
{
    Derived_1434fd0(std::shared_ptr<Session_1434fd0> a_session, const char* a_param, void* a_context);  // compared: 0x1434fd0
};
