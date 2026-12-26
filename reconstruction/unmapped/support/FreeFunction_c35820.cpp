// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from the unit FreeFunction_c357d0 in unmapped/support of open pull request 4298 (commit cd256d2f7d, same contributor, MIT); only the status value differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc35820 Functionc35820
// Adapted bodies: Functionc35820 and SetMotorStatusc35820 after Functionc357d0 and SetMotorStatusc357d0 of FreeFunction_c357d0 in open pull request 4298 (commit cd256d2f7d, same contributor, MIT)
#include "FreeFunction_c35820.h"

constexpr std::int32_t kResultsPerLink = 6;
constexpr std::int32_t kBitsPerMotor = 2;
constexpr std::uint8_t kMotorMask = 3;
constexpr std::uint8_t kMotorStatusTwo = 2;

// Replaces the two status bits of one motor. Each link has one byte that packs the bits of its motors.
inline void SetMotorStatusc35820(std::uint8_t* a_statuses, std::int32_t a_link, std::int32_t a_motor, std::uint8_t a_status)
{
    const std::int32_t shift = a_motor * kBitsPerMotor;
    std::uint8_t mask = kMotorMask;
    mask <<= shift;
    a_status <<= shift;
    a_statuses[a_link] = (a_statuses[a_link] & ~mask) | a_status;
}

// Sets the status of one motor of one link to two. The status bytes start behind the solver results of all links.
void Functionc35820(ConstraintViewc35820* a_instance, std::int32_t a_link, std::int32_t a_motor)
{
    std::uint8_t* statuses = reinterpret_cast<std::uint8_t*>(
        &a_instance->internal->runtime->results[a_instance->chainData->linkCount * kResultsPerLink]);
    SetMotorStatusc35820(statuses, a_link, a_motor, kMotorStatusTwo);
}
