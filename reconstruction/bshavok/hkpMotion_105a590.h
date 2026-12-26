// Source exposure: mixed (community declarations; the pinned image listing; through the included header, run-time type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the declaration of the function comes from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kDynamic, kSphereInertia, kBoxInertia, kThinBoxInertia: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerators of hkpMotion::MotionType there
// hkpMotion, MotionType, IsMovingMotion105a590: from gamebryo/nimain/NiAVObject_404d20.h, labelled there; it declares only the enumerator kFixed
#pragma once

#include "gamebryo/nimain/NiAVObject_404d20.h"

// The kinds of motion that the function accepts.
constexpr hkpMotion::MotionType kDynamic = static_cast<hkpMotion::MotionType>(1);
constexpr hkpMotion::MotionType kSphereInertia = static_cast<hkpMotion::MotionType>(2);
constexpr hkpMotion::MotionType kBoxInertia = static_cast<hkpMotion::MotionType>(3);
constexpr hkpMotion::MotionType kThinBoxInertia = static_cast<hkpMotion::MotionType>(6);
