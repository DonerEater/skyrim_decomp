// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PrintAddressac08f0, AddressNamesac08f0, AddressNamesac08f0::names, AddressNamesac08f0::textSize, g_text19c0480, g_text19c0484: GUESS(low) STANDIN
// a_tracer, a_names, a_address, a_out: GUESS(low)
// hkStackTracer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; that the first argument is one is a guess
// hkStackTracer::Functionab2eb0, a_addresses, a_count, a_print, a_context: GUESS(low)
// hkOstream, hkOstream::operator<<: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the operator at 0xaaf000, the one at 0xaaef40 has no name there
// a_text, a_value: GUESS(low)
// PrintTextac1df0, a_stream: GUESS(low)
// Ownerab8d80: from unmapped/support/Ownerab8d80_ab8d80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Ownerab8d80_ab8d80.h"

// A text stream; only what the function calls is declared.
class hkOstream
{
public:
    hkOstream& operator<<(const char* a_text);   // callee at 0xaaf000
    hkOstream& operator<<(const void* a_value);  // callee at 0xaaef40
};

class hkStackTracer
{
public:
    // Callee at 0xab2eb0. Guess: gives the text for each address to a_print.
    void Functionab2eb0(const std::uint64_t* a_addresses, std::int32_t a_count, void (*a_print)(const char* a_text, void* a_context), void* a_context);
};

// The names that were stored for addresses. guess: hkTrackerScanSnapshot, to which CrashLogger gives the lookup at 0xab8d80;
// bshavok/hkTrackerScanSnapshot_ab9340.h has the merged view of that class, with an array at F8.
struct AddressNamesac08f0
{
    Ownerab8d80  names;     // 000
    std::int32_t textSize;  // 100; the size of the array whose storage Ownerab8d80 calls text
};
static_assert(offsetof(AddressNamesac08f0, textSize) == 0x100, "AddressNamesac08f0::textSize offset");

void PrintTextac1df0(const char* a_text, void* a_stream);  // callee at 0xac1df0

extern const char g_text19c0480[];  // data at 0x19c0480
extern const char g_text19c0484[];  // data at 0x19c0484

void PrintAddressac08f0(hkStackTracer* a_tracer, const AddressNamesac08f0& a_names, std::uint64_t a_address, hkOstream& a_out);  // compared: 0xac08f0
