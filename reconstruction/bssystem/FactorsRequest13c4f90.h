// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// FactorsRequest13c4f90: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13c5450: GUESS(low) STANDIN; what the request asks for
// g_text17eaaa0, g_name1974148, g_name1978594, g_text1ad26f8, g_text1b089d8, g_text1b089e0, g_text1b089e8, g_name1b089f0, g_text1b089f8, g_text1b08a04, g_ptr20d6148: GUESS(low); texts of the image, named by address
// a_ageGroup, a_callback, a_params, a_session: GUESS(low)
// FactorParams13c4f90, ageGroup, region, GetAgeGroupName, kAgeGroupUnknown, kAgeGroup1, kAgeGroup2, kAgeGroup3: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply13c5450;  // its WebRequest has Prepare at 0x13c5450

extern const char g_text17eaaa0[];  // external: 0x17eaaa0, a text
extern const char g_name1974148[];  // external: 0x1974148, the name of a value
extern const char g_name1978594[];  // external: 0x1978594, the name of a value
extern const char g_text1ad26f8[];  // external: 0x1ad26f8, a text
extern const char g_text1b089d8[];  // external: 0x1b089d8, a text
extern const char g_text1b089e0[];  // external: 0x1b089e0, a text
extern const char g_text1b089e8[];  // external: 0x1b089e8, a text
extern const char g_name1b089f0[];  // external: 0x1b089f0, the name of a value
extern const char g_text1b089f8[];  // external: 0x1b089f8, a text
extern const char g_text1b08a04[];  // external: 0x1b08a04, a text
extern const char* g_ptr20d6148;  // external: 0x20d6148, the address of a path

// What the caller gives for the request.
struct FactorParams13c4f90
{
    std::uint32_t ageGroup;  // 00
    const char*   region;    // 08, may be null or empty
};

constexpr std::uint32_t kAgeGroupUnknown = 0;  // named by the text that is sent for it
constexpr std::uint32_t kAgeGroup1 = 1;        // which ages each number stands for was not looked up
constexpr std::uint32_t kAgeGroup2 = 2;
constexpr std::uint32_t kAgeGroup3 = 3;

// Returns how an age group is written.
inline const char* GetAgeGroupName(std::uint32_t a_ageGroup)
{
    switch (a_ageGroup) {
    case kAgeGroupUnknown:
        return g_text17eaaa0;
    case kAgeGroup1:
        return g_text1b089d8;
    case kAgeGroup2:
        return g_text1b089e0;
    case kAgeGroup3:
        return g_text1b089e8;
    default:
        return g_text1ad26f8;
    }
}

// Sends the age group and the region of the player.
class FactorsRequest13c4f90 : public WebRequest<Reply13c5450>
{
public:
    FactorsRequest13c4f90(std::shared_ptr<Session> a_session, const FactorParams13c4f90& a_params, RequestCallback<Reply13c5450>&& a_callback);  // compared: 0x13c4f90
    ~FactorsRequest13c4f90() override;  // 00
};
