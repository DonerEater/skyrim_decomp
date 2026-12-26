// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Body13dba50, RequestBase13dba50, Text13dba50, Pair13dba50, PairList13dba50, OptionalNumber13dba50, Slot13dba50, first, last, limit, length, count, text, items, value, hasValue, object, room, a_host, a_port, a_path, a_method, host, port, method, path, pairs, timeout, enabled, OptionalText13dba50, unk00008, unk0000C, text000C0, unk00168, unk00178, unk217B0, unk217C0, unk217C8, unk217D8, unk217E0, slots, unk21F98, unk21FA0, a_enabled, a_unk1, a_unk2, SetBody, a_body, Request13dba50, pending: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Body13dba50;

// A text with room for its characters in the object; a longer one lives in a block.
template <class Char, std::size_t Room>
struct Text13dba50
{
    Char*       first;       // 00
    Char*       last;        // 08
    Char*       limit;       // 10
    std::size_t length;      // 18
    Char        text[Room];  // 20
};

// Two wide texts that belong together.
struct Pair13dba50
{
    Text13dba50<wchar_t, 0x30>  first;   // 0000
    Text13dba50<wchar_t, 0xFD0> second;  // 0080
};
static_assert(sizeof(Pair13dba50) == 0x2040, "Pair13dba50 size");

// Up to sixteen pairs in the object; more of them live in a block.
struct PairList13dba50
{
    Pair13dba50* first;      // 00
    Pair13dba50* last;       // 08
    Pair13dba50* limit;      // 10
    std::size_t  count;      // 18
    Pair13dba50  items[16];  // 20
};

// A text that can be missing.
struct OptionalText13dba50
{
    Text13dba50<char, 0x80> value;     // 00
    bool                    hasValue;  // A0
};

// A number that can be missing.
struct OptionalNumber13dba50
{
    std::uint64_t value;     // 00
    bool          hasValue;  // 08
};

// An object of any kind with room for it.
struct Slot13dba50
{
    void*         object;      // 000
    std::uint64_t room[0x3C];  // 008
};
static_assert(sizeof(Slot13dba50) == 0x1E8, "Slot13dba50 size");

// The part that every request has. guess: the texts are the host and the path, and the number between them is the port.
class RequestBase13dba50
{
public:
    // callee at 0x13d3800
    RequestBase13dba50(const char* a_host, std::uint16_t a_port, const char* a_path, std::uint32_t a_method, bool a_enabled, bool a_unk1, bool a_unk2);
    virtual ~RequestBase13dba50();

    // Adds every pair of a_body to the pairs of the request.
    void SetBody(Body13dba50* a_body);  // callee at 0x13d3d60

    std::uint32_t               unk00008;            // 00008
    bool                        unk0000C;            // 0000C
    OptionalText13dba50         host;                // 00010
    std::uint16_t               port;                // 000B8
    OptionalText13dba50         text000C0;           // 000C0
    std::uint64_t               unk00168[2];         // 00168
    std::uint64_t               unk00178[0x47];      // 00178, the merged Part13d2c80 (Item1273970.h)
    std::uint32_t               method;              // 003B0
    Text13dba50<wchar_t, 0x7D0> path;                // 003B8
    PairList13dba50             pairs;               // 01378
    bool                        enabled;             // 21798
    OptionalNumber13dba50       timeout;             // 217A0
    std::uint64_t               unk217B0[2];         // 217B0
    bool                        unk217C0;            // 217C0
    std::uint64_t               unk217C8[2];         // 217C8
    bool                        unk217D8;            // 217D8
    std::uint64_t               unk217E0[3];         // 217E0
    Slot13dba50                 slots[4];            // 217F8
    bool                        unk21F98;            // 21F98
    std::uint64_t               unk21FA0[3];         // 21FA0
};
static_assert(offsetof(RequestBase13dba50, port) == 0xB8, "RequestBase13dba50::port offset");
static_assert(offsetof(RequestBase13dba50, method) == 0x3B0, "RequestBase13dba50::method offset");
static_assert(offsetof(RequestBase13dba50, path) == 0x3B8, "RequestBase13dba50::path offset");
static_assert(offsetof(RequestBase13dba50, pairs) == 0x1378, "RequestBase13dba50::pairs offset");
static_assert(offsetof(RequestBase13dba50, timeout) == 0x217A0, "RequestBase13dba50::timeout offset");
static_assert(offsetof(RequestBase13dba50, slots) == 0x217F8, "RequestBase13dba50::slots offset");
static_assert(offsetof(RequestBase13dba50, unk21F98) == 0x21F98, "RequestBase13dba50::unk21F98 offset");
static_assert(sizeof(RequestBase13dba50) == 0x21FB8, "RequestBase13dba50 size");

class Request13dba50 : public RequestBase13dba50
{
public:
    // compared: 0x13dba50
    Request13dba50(std::uint32_t a_method, const char* a_host, std::uint16_t a_port, const char* a_path, Body13dba50* a_body, bool a_enabled);
    ~Request13dba50() override;

    void* pending;  // 21FB8
};
static_assert(offsetof(Request13dba50, pending) == 0x21FB8, "Request13dba50::pending offset");
