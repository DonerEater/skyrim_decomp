// Source exposure: mixed (Skyrim LE symbol map and community headers through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/GASDateProto_dbaa00 (the check of the target object); the day computation is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDate, CheckThisPtr_d0c840, ThisPtrError_d0dd80: SYMBOLS(tesv-2013-map); GASDate is declared in the included header, the suffix is the address
// GASObjectInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// DropRefs_d0cd70: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// Calldbb0c0, Valuedbb0c0: STANDIN GUESS(low); partial views of GASFnCall and GASValue, whose merged declarations lack the result and the number
// DateGetUTCDay_dbb0c0: GUESS(low); the table of the Date functions pairs this function with the script name of that meaning
// unk00, result, thisPtr, kind, number, SetNumber, kNumber, kFirstWithRefs, kMsPerDay, kEpochWeekday, a_objectType, a_className, a_source, a_line, a_number, a_call, date, weekday: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/GASDateProto_dbaa00.h"

// A script value that receives the result of a call.
struct Valuedbb0c0
{
    static constexpr std::uint8_t kNumber = 3;
    static constexpr std::uint8_t kFirstWithRefs = 5;

    void DropRefs_d0cd70();  // callee at 0xd0cd70, declared only

    // Makes the value a number, after giving up what the old value referred to.
    void SetNumber(double a_number)
    {
        if (kind >= kFirstWithRefs) {
            DropRefs_d0cd70();
        }
        number = a_number;
        kind = kNumber;
    }

    std::uint8_t kind;    // 00
    double       number;  // 08
};
static_assert(offsetof(Valuedbb0c0, number) == 0x08, "Valuedbb0c0::number offset");

// The result and the target object of one script call.
class Calldbb0c0
{
public:
    bool CheckThisPtr_d0c840(std::uint32_t a_objectType) const;                                           // callee at 0xd0c840, declared only
    void ThisPtrError_d0dd80(const char* a_className, const char* a_source, std::int32_t a_line) const;  // callee at 0xd0dd80, declared only

    std::uint64_t       unk00;    // 00
    Valuedbb0c0*        result;   // 08
    GASObjectInterface* thisPtr;  // 10
};
static_assert(offsetof(Calldbb0c0, result) == 0x08, "Calldbb0c0::result offset");
static_assert(offsetof(Calldbb0c0, thisPtr) == 0x10, "Calldbb0c0::thisPtr offset");

constexpr std::int64_t kMsPerDay = 24 * GASDateProto::kMsPerHour;
constexpr std::int32_t kEpochWeekday = 4;  // the first day of the time count was a Thursday

// Script function that returns the day of the week in GMT, counted from Sunday.
void DateGetUTCDay_dbb0c0(const Calldbb0c0& a_call);  // compared: 0xdbb0c0
