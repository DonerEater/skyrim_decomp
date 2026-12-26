// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BuildDenuvoSearchUrl: CRASHLOGGER_PDB(59818@2026.10.24); bnet::Entitlements::EntitlementsUtil::BuildDenuvoSearchUrl
// UrlBuilder143beb0: STANDIN GUESS(low)
// begin, end, capacityEnd, unk018, inlineStorage, unkFC0, separator: GUESS(low)
// Adapted bodies: none
// AppendArg, AppendFirst, arg, base, first, url: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the fields are a character buffer with room for 4000
// bytes held in place, a flag that stops appending and the separator.
struct UrlBuilder143beb0 {
    UrlBuilder143beb0(const void* base, char separator);
    UrlBuilder143beb0(UrlBuilder143beb0&&) = default;
    ~UrlBuilder143beb0();
    void AppendFirst(const void* first);
    void AppendArg(const void* arg);

    char*         begin;                  // 000
    char*         end;                    // 008
    char*         capacityEnd;            // 010
    std::uint64_t unk018;                 // 018: the number of characters held (a guess)
    char          inlineStorage[0xFA0];   // 020
    bool          unkFC0;                 // FC0: once set, nothing more is appended (a guess)
    char          separator;              // FC1
};
static_assert(sizeof(UrlBuilder143beb0) == 0xFC8, "UrlBuilder143beb0 size");

// Constructs a URL builder with '&' separator and appends first and arg.
UrlBuilder143beb0 BuildDenuvoSearchUrl(const void* base, const void* first, const void* arg);  // compared: 0x143beb0
