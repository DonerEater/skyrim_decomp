// Source exposure: mixed (the pinned image listing; the image's run-time type information; declarations of the merged bssystem/BSAsyncRequestBase12b2020.h, which name the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the base class as in the merged bssystem/BSAsyncRequestBase12b2020.h, with bodies in the class because the game has them in place here.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BSUploadRequest, BSPlatform::BSDownloadRequest, BSPlatform::BSUploadWithProgressRequest, BSPlatform::BNetResult: EXE_RTTI
// RequestResult12b3440: GUESS(low) STANDIN; the name is that of bssystem/BSAsyncRequestBase12b2020.h, the members are what its move constructor 0x12b3440 moves
// _Xtime_get_ticks: CRASHLOGGER_PDB(59818@2026.10.24)
// kTicksPerMillisecond, UploadCallback, DownloadCallback: GUESS(high)
// RequestName12b2560, RequestBlock12b2560, RequestObject12b2560, RequestText12b2560: GUESS(low) STANDIN; members of the requests
// result, id, name, flag, callback, a_other, a_result, a_callback, a_unk88, a_text, a_length, object, block, data, size, Set, Get: GUESS(low)
// unk08, unk10, unk18, unk20, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unk00: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14257ce00.cpp:290 resembles BSAsyncRequestBase::BSAsyncRequestBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14258fb70.cpp:60 resembles BSAsyncRequestBase::BSAsyncRequestBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <utility>

// The clock of the C++ runtime library, in steps of 100 nanoseconds.
extern "C" long long _Xtime_get_ticks();  // callee at 0x15a6ede
constexpr long long kTicksPerMillisecond = 10000;

struct RequestResult12b3440
{
    // Takes over the contents of the other result.
    // noexcept: the exception data of this constructor itself (0x12b3440) marks it as a function that lets no exception out.
    RequestResult12b3440(RequestResult12b3440&& a_other) noexcept;  // callee at 0x12b3440
    virtual ~RequestResult12b3440();                                // callee at 0x1281f80

    std::int64_t  unk08;  // 08; -1 in a result that was moved from
    void*         unk10;  // 10
    void*         unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(RequestResult12b3440) == 0x28, "RequestResult12b3440 size");

// A pooled string.
struct RequestName12b2560
{
    // Starts empty.
    RequestName12b2560() : data(nullptr) {}
    RequestName12b2560(RequestName12b2560&& a_other);  // callee at 0xeb1090
    ~RequestName12b2560();                             // callee at 0xeb1100

    const char* data;  // 00
};

// An owned block of the game's heap.
struct RequestBlock12b2560
{
    // Starts without a block.
    RequestBlock12b2560() : block(nullptr) {}
    // Takes over the block.
    // noexcept: only a pointer changes hands.
    RequestBlock12b2560(RequestBlock12b2560&& a_other) noexcept : block(std::exchange(a_other.block, nullptr)) {}
    ~RequestBlock12b2560();  // callee at 0xec2810

    void* block;  // 00
};

// An owned object.
struct RequestObject12b2560
{
    // Starts without an object.
    RequestObject12b2560() : object(nullptr) {}
    // Takes over the object.
    // noexcept: only a pointer changes hands.
    RequestObject12b2560(RequestObject12b2560&& a_other) noexcept : object(std::exchange(a_other.object, nullptr)) {}
    ~RequestObject12b2560();  // callee at 0x12b36e0

    void* object;  // 00
};

// An engine string that owns its characters.
struct RequestText12b2560
{
    // Starts with a copy of a_text.
    RequestText12b2560(const char* a_text) : data(nullptr), size(0) { Set(a_text, 0); }
    // Copies the text of a_other.
    RequestText12b2560(const RequestText12b2560& a_other) : data(nullptr), size(0) { Set(a_other.Get(), 0); }
    ~RequestText12b2560();  // callee at 0x10d6a0

    // Presumably stores a copy of a_text; guess: a length of zero means all of it.
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710
    // Returns the text, or an empty one when there is none.
    // literal: OBSERVED; empty string
    const char* Get() const { return data ? data : ""; }

    char*         data;  // 00
    std::uint32_t size;  // 08
};

namespace BSPlatform
{
    enum BNetResult : int;
}

// noinline: the game has these two members of the standard library out of line at 0x12b4000 and 0x12b4070, and the constructors call them there.
extern template void std::_Func_class<void, BSPlatform::BNetResult, std::uint64_t>::_Reset_move(_Func_class&&);
extern template void std::_Func_class<void, BSPlatform::BNetResult, std::uint64_t, const char*>::_Reset_move(_Func_class&&);

namespace BSPlatform
{
    // A request to an online service. Its name comes from the run-time type information.
    class BSAsyncRequestBase
    {
    public:
        // Takes over the result and uses the time in milliseconds as the number of the request.
        BSAsyncRequestBase(RequestResult12b3440&& a_result) : result(std::move(a_result)), id(0), flag(0)
        {
            id = _Xtime_get_ticks() / kTicksPerMillisecond;
        }
        // Takes over the request; the result and the name are moved, the plain values copied.
        BSAsyncRequestBase(BSAsyncRequestBase&& a_other) :
            result(std::move(a_other.result)), id(a_other.id), name(std::move(a_other.name)), flag(a_other.flag)
        {
        }
        virtual ~BSAsyncRequestBase();  // callee at 0x12b2090

    protected:
        RequestResult12b3440 result;  // 08
        std::uint64_t        id;      // 30
        RequestName12b2560   name;    // 38
        std::int32_t         flag;    // 40
    };
    static_assert(sizeof(BSAsyncRequestBase) == 0x48, "BSAsyncRequestBase size");

    // A request with the function to call at its end.
    template <class Function>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        // Takes over the result and the function.
        BSAsyncRequest(RequestResult12b3440&& a_result, Function&& a_callback) :
            BSAsyncRequestBase(std::move(a_result)), callback(std::move(a_callback))
        {
        }
        // Takes over the request.
        BSAsyncRequest(BSAsyncRequest&& a_other) :
            BSAsyncRequestBase(std::move(a_other)), callback(std::move(a_other.callback))
        {
        }
        ~BSAsyncRequest() override;

        Function callback;  // 48
    };

    using UploadCallback = std::function<void(BNetResult, std::uint64_t)>;
    using DownloadCallback = std::function<void(BNetResult, std::uint64_t, const char*)>;

    // A request that sends data, by its name.
    class BSUploadRequest : public BSAsyncRequest<UploadCallback>
    {
    public:
        BSUploadRequest(BSUploadRequest&& a_other);
        ~BSUploadRequest() override;

        RequestBlock12b2560 unk88;  // 88
        std::uint64_t       unk90;  // 90
        RequestBlock12b2560 unk98;  // 98
        std::uint64_t       unkA0;  // A0
        std::uint64_t       unkA8;  // A8
        std::uint64_t       unkB0;  // B0
        std::uint64_t       unkB8;  // B8
    };
    static_assert(sizeof(BSUploadRequest) == 0xC0, "BSUploadRequest size");

    // A request that gets data, by its name.
    class BSDownloadRequest : public BSAsyncRequest<DownloadCallback>
    {
    public:
        BSDownloadRequest(RequestResult12b3440&& a_result, DownloadCallback&& a_callback);
        BSDownloadRequest(BSDownloadRequest&& a_other);
        ~BSDownloadRequest() override;

        RequestBlock12b2560  unk88;  // 88
        std::uint64_t        unk90;  // 90
        std::uint64_t        unk98;  // 98
        RequestObject12b2560 unkA0;  // A0
        RequestText12b2560   unkA8;  // A8
        RequestText12b2560   unkB8;  // B8
    };
    static_assert(sizeof(BSDownloadRequest) == 0xC8, "BSDownloadRequest size");

    // A request that sends data and reports its progress, by its name.
    class BSUploadWithProgressRequest : public BSAsyncRequest<UploadCallback>
    {
    public:
        BSUploadWithProgressRequest(void* a_unk88, RequestResult12b3440&& a_result, UploadCallback&& a_callback);
        ~BSUploadWithProgressRequest() override;

        void*         unk88;  // 88
        std::uint64_t unk90;  // 90
        bool          unk98;  // 98
    };
    static_assert(sizeof(BSUploadWithProgressRequest) == 0xA0, "BSUploadWithProgressRequest size");
}
