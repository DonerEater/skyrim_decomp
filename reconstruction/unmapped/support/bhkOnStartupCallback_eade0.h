// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bhkOnStartupCallback, bhkTaskletManagerCallback, BSTaskletManagerCallback: EXE_RTTI
// g_startupCallback3336680: GUESS(low)
#pragma once

#include <cstdint>

class BSTaskletManagerCallback
{
public:
    virtual ~BSTaskletManagerCallback();
};

// Puts itself into a list of callbacks when it is made; the number selects the list.
class bhkTaskletManagerCallback : public BSTaskletManagerCallback
{
public:
    explicit bhkTaskletManagerCallback(std::uint32_t a_list);  // callee at 0xec3900
    ~bhkTaskletManagerCallback() override;
};

// Runs when the physics library starts.
class bhkOnStartupCallback : public bhkTaskletManagerCallback
{
public:
    bhkOnStartupCallback() : bhkTaskletManagerCallback(0) {}
    ~bhkOnStartupCallback() override;
};

extern bhkOnStartupCallback g_startupCallback3336680;
