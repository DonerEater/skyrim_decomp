// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HttpConnection, Open, HttpAddress13d2de0, host, path, port, secure, a_address: GUESS(low) STANDIN; the function hands the first text and the port to WinHttpConnect
// AssignScheme1384e20, AppendText1384710, AppendHost13d2de0, TextOf13d2de0, a_text, a_source, a_count: GUESS(low); the merged WideText1384e20.h and InlineWideText12ddcc0.h declare the first two as members of their own views of this text
// g_plainScheme20d6018, g_secureScheme20d6020, g_agent1b0b048: GUESS(low); texts of the image, declared only
// kAlreadyOpen13d2de0, kAsync13d2de0, kSecureProtocols13d2de0, kTls12_13d2de0, protocols, scheme, code: GUESS(low); the three option values have the meaning that the documentation of WinHTTP gives them
// WinHttpOpen, WinHttpSetOption, WinHttpConnect: OBSERVED; imports of the image, their parameters after the public documentation
// Connection_13d2c80, WideText13d2c80, Function13d2d70, error_13d2d70, RecordUpdates: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Connection_13d2c80.h"

extern "C"
{
__declspec(dllimport) void* __stdcall WinHttpOpen(const wchar_t*, std::uint32_t, const wchar_t*, const wchar_t*, std::uint32_t);
__declspec(dllimport) std::int32_t __stdcall WinHttpSetOption(void*, std::uint32_t, void*, std::uint32_t);
__declspec(dllimport) void* __stdcall WinHttpConnect(void*, const wchar_t*, std::uint16_t, std::uint32_t);
}

extern const char*   g_plainScheme20d6018;   // external: 0x20d6018
extern const char*   g_secureScheme20d6020;  // external: 0x20d6020
extern const wchar_t g_agent1b0b048[];       // external: 0x1b0b048, the name that the program gives itself

// The code that opening an open connection returns.
constexpr std::uint64_t kAlreadyOpen13d2de0 = 0x1000000000002;

// What the session is opened with: it works asynchronously and only speaks TLS 1.2.
constexpr std::uint32_t kAsync13d2de0 = 0x10000000;
constexpr std::uint32_t kSecureProtocols13d2de0 = 0x54;
constexpr std::uint32_t kTls12_13d2de0 = 0x800;

// Replaces the text with a_count bytes of multibyte text, the terminator included.
void AssignScheme1384e20(WideText13d2c80<0x100>* a_text, const char* a_source, std::size_t a_count);  // callee at 0x1384e20

// Appends a_count characters to the text.
void AppendText1384710(WideText13d2c80<0x100>* a_text, const wchar_t* a_source, std::size_t a_count);  // callee at 0x1384710

// Where a connection leads to. guess: the parts of an address.
struct HttpAddress13d2de0
{
    WideText13d2c80<0x100> host;    // 000
    WideText13d2c80<0x100> path;    // 220
    std::uint16_t          port;    // 440
    bool                   secure;  // 442
};
static_assert(offsetof(HttpAddress13d2de0, path) == 0x220, "HttpAddress13d2de0::path offset");
static_assert(offsetof(HttpAddress13d2de0, port) == 0x440, "HttpAddress13d2de0::port offset");
static_assert(offsetof(HttpAddress13d2de0, secure) == 0x442, "HttpAddress13d2de0::secure offset");

// The merged connection with the step that opens it.
class HttpConnection : public Connection_13d2c80
{
public:
    // Opens a session and a connection to a_address and notes the scheme and the host in the text. Returns zero or an error
    // code. The callers pass a third argument that is not read.
    std::uint64_t Open(const HttpAddress13d2de0& a_address, const void*);  // compared: 0x13d2de0
};
