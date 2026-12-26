// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13932b0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

struct Sub_13932b0
{
	bool IsClosed();
};

struct Buffer_13932b0
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint64_t field10;
	std::uint64_t field18;
	std::uint64_t field20;
	std::uint64_t field28;

	Buffer_13932b0(const void* a_begin, const void* a_end);
	Buffer_13932b0(const Buffer_13932b0&) = delete;
	~Buffer_13932b0();
};
static_assert(sizeof(Buffer_13932b0) == 0x30, "Buffer_13932b0 size");

struct Packet_13932b0
{
	std::uint16_t field00;
	std::uint16_t field02;
	Buffer_13932b0 buf08;
	Buffer_13932b0 buf38;

	Packet_13932b0(std::uint16_t a_field0, std::uint16_t a_field1, const void* a_begin, const void* a_end)
		: field00(a_field0), field02(a_field1), buf08(a_begin, a_end), buf38(nullptr, nullptr)
	{}
	Packet_13932b0(const Packet_13932b0&) = delete;
};
static_assert(offsetof(Packet_13932b0, buf08) == 0x08, "Packet_13932b0::buf08 offset");
static_assert(offsetof(Packet_13932b0, buf38) == 0x38, "Packet_13932b0::buf38 offset");
static_assert(sizeof(Packet_13932b0) == 0x68, "Packet_13932b0 size");

struct Session_13932b0
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint64_t field10;
	std::uint64_t field18;
	std::uint64_t field20;
	std::uint64_t field28;
	Sub_13932b0* sub30;
	std::uint64_t field38;
	std::uint64_t field40;
	std::uint8_t field48;
	std::atomic<bool> flag49;

	void Send(Packet_13932b0 a_packet);
};
static_assert(offsetof(Session_13932b0, sub30) == 0x30, "Session_13932b0::sub30 offset");
static_assert(offsetof(Session_13932b0, flag49) == 0x49, "Session_13932b0::flag49 offset");

struct Owner_13932b0
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint64_t field10;
	std::uint64_t field18;
	std::shared_ptr<Session_13932b0> session20;
};
static_assert(offsetof(Owner_13932b0, session20) == 0x20, "Owner_13932b0::session20 offset");

void Function13932b0(Owner_13932b0* a_self, std::uint16_t a_field0, std::uint16_t a_field1, std::uint16_t a_payload);  // compared: 0x13932b0
