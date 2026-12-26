// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Object20daa60, g_object20daa60, Function15ba6e0, unk00, a_object, a_value: GUESS(low) STANDIN; most users take only the address of the object
// Pulse_15ba6e0, state, time, firstTime, secondTime, fired, unk11, Update, a_enabled, a_delta, unk04, enabled, unk27, pulses: GUESS(low)
// Phase_15ba6e0, Reset, unk04, unk08, unk1F4, Pulse_15ba6e0::Pulse_15ba6e0, Object20daa60::Object20daa60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Where a timer stands: at rest or running, and the time that is left.
struct Phase_15ba6e0
{
    std::int32_t state;  // 00
    float        time;   // 04

    // Puts the timer back to rest.
    void Reset() { *this = {}; }
};

// One timer with two delays; it marks each time it fires.
struct Pulse_15ba6e0 : Phase_15ba6e0
{
    float        firstTime;   // 08
    float        secondTime;  // 0C
    bool         fired;       // 10
    std::uint8_t unk11[3];    // 11

    // Starts at rest; 0.25 lies between the first two pulses and 0.1 between the later ones (guess: seconds).
    Pulse_15ba6e0()
    {
        firstTime = 0.25f;
        secondTime = 0.1f;
        fired = false;
        Reset();
    }

    // Advances the timer while it is enabled, and resets it otherwise.
    void Update(bool a_enabled, float a_delta)
    {
        if (a_enabled)
        {
            switch (state)
            {
            case 1:
                time -= a_delta;
                if (!(time > 0.0f))
                {
                    time = secondTime;
                    fired = true;
                }
                break;
            case 0:
                time = firstTime;
                fired = true;
                state = 1;
                break;
            }
        }
        else
        {
            fired = false;
            state = 0;
        }
    }
};
static_assert(sizeof(Pulse_15ba6e0) == 0x14, "timer size");

// An object that several functions hand to the same function.
struct Object20daa60
{
    std::uint32_t unk00;          // 00
    std::uint32_t unk04;          // 04
    std::uint64_t unk08;          // 08
    bool          enabled[0x17];  // 10
    std::uint8_t  unk27;          // 27
    Pulse_15ba6e0 pulses[23];     // 28
    std::uint8_t  unk1F4;         // 1F4

    Object20daa60()
    {
        unk08 = 0;
        unk1F4 = 0xFF;
    }
};
static_assert(offsetof(Object20daa60, pulses) == 0x28, "pulses offset");

extern Object20daa60 g_object20daa60;

// Advances every timer of the object by the given time.
void Function15ba6e0(Object20daa60* a_object, float a_value);  // compared: 0x15ba6e0
