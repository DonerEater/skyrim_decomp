// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkBipedOrientationController: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// OrientationControllerBase10a0790, SingletonBase10a0790, sInstance, unk00: GUESS(low); the stand-in bases of bhkBipedOrientationController_10a0790.h, whose singleton base has no destructor
#pragma once

#include <cstdint>

class OrientationControllerBase10a0790
{
public:
    virtual ~OrientationControllerBase10a0790();  // callee at 0x10687d0
};

// Keeps the address of the one live object.
template <typename T>
class SingletonBase10a0790
{
public:
    ~SingletonBase10a0790() { sInstance = nullptr; }

    std::uint8_t unk00;  // 00
    static T* sInstance;
};

class bhkBipedOrientationController
    : public OrientationControllerBase10a0790
    , public SingletonBase10a0790<bhkBipedOrientationController>
{
public:
    ~bhkBipedOrientationController() override;  // compared: 0x10a07d0
};
static_assert(sizeof(bhkBipedOrientationController) == 0x10, "bhkBipedOrientationController size");
