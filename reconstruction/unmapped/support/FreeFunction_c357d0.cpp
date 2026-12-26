// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc357d0 Functionc357d0
// Adapted bodies: none
#include "FreeFunction_c357d0.h"

constexpr std::int32_t kResultsPerLink = 6;
constexpr std::int32_t kBitsPerMotor = 2;
constexpr std::uint8_t kMotorMask = 3;
constexpr std::uint8_t kMotorStatusZero = 0;

// Replaces the two status bits of one motor. Each link has one byte that packs the bits of its motors.
inline void SetMotorStatusc357d0(std::uint8_t* a_statuses, std::int32_t a_link, std::int32_t a_motor, std::uint8_t a_status)
{
    const std::int32_t shift = a_motor * kBitsPerMotor;
    std::uint8_t mask = kMotorMask;
    mask <<= shift;
    a_status <<= shift;
    a_statuses[a_link] = (a_statuses[a_link] & ~mask) | a_status;
}

// Sets the status of one motor of one link to zero. The status bytes start behind the solver results of all links.
void Functionc357d0(ConstraintViewc357d0* a_instance, std::int32_t a_link, std::int32_t a_motor)
{
    std::uint8_t* statuses = reinterpret_cast<std::uint8_t*>(
        &a_instance->internal->runtime->results[a_instance->chainData->linkCount * kResultsPerLink]);
    SetMotorStatusc357d0(statuses, a_link, a_motor, kMotorStatusZero);
}
