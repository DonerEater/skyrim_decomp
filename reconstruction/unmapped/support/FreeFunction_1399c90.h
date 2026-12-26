// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1399c90: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

struct Buffer_1399c90
{
    Buffer_1399c90(const std::uint16_t* a_begin, const std::uint16_t* a_end);  // 0x138a740
    Buffer_1399c90(const Buffer_1399c90& a_other);
    ~Buffer_1399c90();  // 0x1390cc0

    std::uint64_t word00;
    std::uint64_t word08;
    std::uint64_t word10;
    std::uint64_t word18;
    std::uint64_t word20;
    std::uint64_t word28;
};
static_assert(sizeof(Buffer_1399c90) == 0x30, "Buffer_1399c90 size");

struct Packet_1399c90
{
    Packet_1399c90(
        std::uint16_t        a_type,
        std::uint16_t        a_code,
        const std::uint16_t* a_extraBegin,
        const std::uint16_t* a_extraEnd) :
        type00(a_type),
        code02(a_code),
        primary08(nullptr, nullptr),
        extra38(a_extraBegin, a_extraEnd)
    {
    }

    std::uint16_t  type00;
    std::uint16_t  code02;
    Buffer_1399c90 primary08;
    Buffer_1399c90 extra38;
};
static_assert(offsetof(Packet_1399c90, primary08) == 0x08, "Packet_1399c90::primary08 offset");
static_assert(offsetof(Packet_1399c90, extra38) == 0x38, "Packet_1399c90::extra38 offset");

struct Connection_1399c90
{
    bool IsClosed();  // 0x1418960
};

struct Session_1399c90
{
    void Send(Packet_1399c90 a_packet);  // 0x1393c30

    std::uint64_t       unk00[6];
    Connection_1399c90* conn30;
    std::uint64_t       unk38[2];
    std::uint8_t        unk48;
    std::atomic<bool>   flag49;
};
static_assert(offsetof(Session_1399c90, conn30) == 0x30, "Session_1399c90::conn30 offset");
static_assert(offsetof(Session_1399c90, flag49) == 0x49, "Session_1399c90::flag49 offset");

struct Owner_1399c90
{
    std::uint64_t                    unk00[4];
    std::shared_ptr<Session_1399c90> session20;
};
static_assert(offsetof(Owner_1399c90, session20) == 0x20, "Owner_1399c90::session20 offset");

void Function1399c90(
    Owner_1399c90* a_self,
    std::uint16_t  a_type,
    std::uint16_t  a_code,
    std::uint16_t  a_value);  // compared: 0x1399c90
