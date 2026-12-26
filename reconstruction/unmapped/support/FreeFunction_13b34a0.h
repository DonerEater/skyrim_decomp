// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Hooks_13b34a0, g_hooks_13b34a0, SessionPtr_13b34a0, Callback_13b34a0: GUESS(low)
// Buffer_13b34a0, ParamsBase_13b34a0, Params_13b34a0, Request_13b34a0, Function13b34a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

struct Hooks_13b34a0
{
    void* (*acquire)(std::size_t a_size);
    void (*release)(void* a_block);
};

extern Hooks_13b34a0 g_hooks_13b34a0;  // data at 0x3356368

struct SessionPtr_13b34a0
{
    // Transfers ownership of the session pointer pair and clears the source.
    SessionPtr_13b34a0(SessionPtr_13b34a0&& a_other) :
        ptr00(a_other.ptr00),
        ctrl08(a_other.ctrl08)
    {
        a_other.ptr00 = nullptr;
        a_other.ctrl08 = nullptr;
    }

    void* ptr00;   // 00
    void* ctrl08;  // 08
};
static_assert(sizeof(SessionPtr_13b34a0) == 0x10, "SessionPtr_13b34a0 size");

struct Callback_13b34a0
{
    // Initializes an empty callback slot.
    Callback_13b34a0() :
        obj00(nullptr),
        fn08(nullptr)
    {
    }

    // Invokes the registered teardown callback if present.
    ~Callback_13b34a0()
    {
        if (fn08) {
            fn08(obj00);
        }
    }

    void* obj00;          // 00
    void (*fn08)(void*);  // 08
};
static_assert(sizeof(Callback_13b34a0) == 0x10, "Callback_13b34a0 size");

struct Buffer_13b34a0
{
    // Initializes an empty buffer with inline storage.
    Buffer_13b34a0() :
        data00(nullptr),
        size10(0),
        cap18(0),
        flag20(false)
    {
        unk08 = 0;
    }

    // Releases any heap buffer through the global memory hooks.
    ~Buffer_13b34a0()
    {
        if (data00) {
            if (g_hooks_13b34a0.acquire && g_hooks_13b34a0.release) {
                g_hooks_13b34a0.release(data00);
            }
            data00 = nullptr;
            unk08 = 0;
            size10 = 0;
        }
    }

    void*       data00;           // 00
    std::size_t unk08;            // 08
    std::size_t size10;           // 10
    std::size_t cap18;            // 18
    bool        flag20;           // 20
    char        inlineBuf21[511]; // 21
};
static_assert(sizeof(Buffer_13b34a0) == 0x220, "Buffer_13b34a0 size");
static_assert(offsetof(Buffer_13b34a0, flag20) == 0x20, "Buffer_13b34a0::flag20 offset");

struct ParamsBase_13b34a0
{
    // Initializes the request parameter block to default empty values.
    ParamsBase_13b34a0() :
        callback08(),
        unk78(-1),
        unk88(0),
        buffer90(),
        unk2B0(0),
        flag2B8(false)
    {
    }

    virtual ~ParamsBase_13b34a0() = default;

    Callback_13b34a0 callback08;  // 008
    std::uint64_t    unk18[12];   // 018
    std::int64_t     unk78;       // 078
    std::uint64_t    unk80;       // 080
    std::uint64_t    unk88;       // 088
    Buffer_13b34a0   buffer90;    // 090
    std::uint64_t    unk2B0;      // 2B0
    bool             flag2B8;     // 2B8
};
static_assert(offsetof(ParamsBase_13b34a0, callback08) == 0x08, "ParamsBase_13b34a0::callback08 offset");
static_assert(offsetof(ParamsBase_13b34a0, unk78) == 0x78, "ParamsBase_13b34a0::unk78 offset");
static_assert(offsetof(ParamsBase_13b34a0, unk88) == 0x88, "ParamsBase_13b34a0::unk88 offset");
static_assert(offsetof(ParamsBase_13b34a0, buffer90) == 0x90, "ParamsBase_13b34a0::buffer90 offset");
static_assert(offsetof(ParamsBase_13b34a0, unk2B0) == 0x2B0, "ParamsBase_13b34a0::unk2B0 offset");
static_assert(offsetof(ParamsBase_13b34a0, flag2B8) == 0x2B8, "ParamsBase_13b34a0::flag2B8 offset");
static_assert(sizeof(ParamsBase_13b34a0) == 0x2C0, "ParamsBase_13b34a0 size");

struct Params_13b34a0 : public ParamsBase_13b34a0
{
    Params_13b34a0() = default;
    ~Params_13b34a0() override = default;
};

struct Request_13b34a0
{
    Request_13b34a0(SessionPtr_13b34a0 a_session, const void* a_arg, Params_13b34a0& a_params);  // callee at 0x14359b0
    virtual ~Request_13b34a0();

    SessionPtr_13b34a0 session08;  // 08
    std::uint64_t      unk18[10];  // 18
};
static_assert(sizeof(Request_13b34a0) == 0x68, "Request_13b34a0 size");

Request_13b34a0* Function13b34a0(SessionPtr_13b34a0* a_session, const void* a_arg);  // compared: 0x13b34a0
