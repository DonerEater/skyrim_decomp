// Source exposure: mixed (the pinned image listing; through FreeFunction_c4e150.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SampleRotationTrack, ReadKnots, EvaluateSpline, SplineEvaluator, g_splineEvaluators, g_identityRotation, a_data, a_time, a_frame, a_position, a_mask, a_format, a_rotation, a_lastPoint, a_degree, a_knots, a_span, a_points, a_result, lastPoint, degree, knots, points, span: GUESS(low); named for what the body does
// g_alignments1a15d80, g_sizes1a15d98, g_unpackers20c8560, ReadPackedPointsc4e150, hkVector4: from unmapped/support/FreeFunction_c4e150.h, labelled there
#pragma once

#include "../unmapped/support/FreeFunction_c4e150.h"

// guess: computes a point of a spline of one degree from the knots and the control points around it.
using SplineEvaluator = void (*)(float a_position, std::int32_t a_degree, const float* a_knots, const hkVector4* a_points, hkVector4* a_result);

extern const SplineEvaluator g_splineEvaluators[];  // 0x20c8590, one entry for each degree
extern const hkVector4       g_identityRotation;   // 0x19ba510, the rotation (0, 0, 0, 1)

// guess: reads the head of a curve and the knots around a time; the result is the number of the span the time lies in.
std::int32_t ReadKnots(const std::uint8_t*& a_data, std::int32_t& a_lastPoint, std::int32_t& a_degree, std::uint8_t a_time, float a_frame, float* a_knots);  // callee at 0xc4df90

// Samples a rotation track at one time and moves a_data past the track. The upper half of the mask marks a track that moves,
// the lower half one that stands still; a track with neither is the identity and has no data.
void SampleRotationTrack(const std::uint8_t*& a_data, std::uint8_t a_time, float a_frame, float a_position, std::uint8_t a_mask, std::int32_t a_format, hkVector4* a_rotation);  // compared: 0xc4de70
