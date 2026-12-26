// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ServiceError12e0e20, ServiceHolder12e0e20, ServiceResult12e0e20, Response12e0e20, ResponseFactory12e0e20, TextPairs12e0e20, RequestDesc12e0e20, IsServiceReady12e0e20, Submit12e0e20, Function12ef760: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

enum class ServiceError12e0e20 : std::uint64_t
{
    kNotReady = 0x1000000000006
};

template <class T>
struct ServiceHolder12e0e20
{
    using Release = void (*)(void*);

    // Release the owned object via its deleter if present.
    inline ~ServiceHolder12e0e20()
    {
        if (release)
        {
            release(data);
        }
        data = nullptr;
    }

    T* data;          // 00
    Release release;  // 08
};

struct ServiceResult12e0e20
{
    virtual ~ServiceResult12e0e20();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

struct Response12e0e20
{
    static ServiceResult12e0e20 Fail(ServiceError12e0e20 a_error, ServiceHolder12e0e20<Response12e0e20>&& a_response);
};

struct ResponseFactory12e0e20
{
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual ServiceHolder12e0e20<Response12e0e20> Create();
};

struct TextPairs12e0e20
{
    // Initialize empty pair vector storage.
    inline TextPairs12e0e20() : heap(), count(0) {}
    ~TextPairs12e0e20();

    std::vector<std::uint64_t> heap;  // 00000
    std::size_t count;                // 00018
    alignas(16) std::uint8_t unk20[0x20400];  // 00020
};

struct RequestDesc12e0e20
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    TextPairs12e0e20 pairs;  // 20
};

bool IsServiceReady12e0e20();
ServiceResult12e0e20 Function12ef760(RequestDesc12e0e20* a_desc, ResponseFactory12e0e20* a_factory);

ServiceResult12e0e20 Submit12e0e20(
    std::uint64_t a_arg1,
    std::uint64_t a_arg2,
    std::uint64_t a_arg3,
    std::uint64_t a_arg4,
    ResponseFactory12e0e20* a_factory);  // compared: 0x12e0e20
