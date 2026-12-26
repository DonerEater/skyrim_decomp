// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _Xtime_get_ticks: GUESS(high); the system or runtime names
// Message12fb530, Unk_00, HeldMessage12fb530, message, end, Set, room, EndMessage, Reset, a_message, a_end, PostMessage1304e40, a_held, Session12fb530, Function12fb530, unk0000, postTime: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The clock of the C++ runtime; the original most likely calls std::chrono::system_clock::now(), whose header units may not include.
extern "C" std::int64_t _Xtime_get_ticks();

// What the queue is told.
class Message12fb530
{
public:
    virtual void Unk_00();  // 00
};

// A message of any kind that is kept in place, with the function that ends it.
class HeldMessage12fb530
{
public:
    HeldMessage12fb530() :
        message(nullptr),
        end(nullptr)
    {
        Set(new (room) Message12fb530, EndMessage);
    }

    ~HeldMessage12fb530() { Reset(); }

    // Ends the message from before and keeps a_message instead.
    void Set(Message12fb530* a_message, void (*a_end)(Message12fb530*))
    {
        Reset();
        message = a_message;
        end = a_end;
    }

    // Ends the message.
    // noexcept: the exception data has a terminate state for the call.
    void Reset() noexcept
    {
        if (end) {
            end(message);
        }
        message = nullptr;
    }

    static void EndMessage(Message12fb530* a_message);  // at 0x12fd0a0

    Message12fb530* message;               // 00
    void (*end)(Message12fb530*);          // 08
    alignas(16) unsigned char room[0x60];  // 10
};
static_assert(sizeof(HeldMessage12fb530) == 0x70, "HeldMessage12fb530 size");

void PostMessage1304e40(HeldMessage12fb530* a_held);  // callee at 0x1304e40

class Session12fb530
{
public:
    // Posts the message and remembers when.
    void Function12fb530();  // compared: 0x12fb530

    std::uint64_t unk0000[0x1B43];  // 0000
    std::int64_t  postTime;         // DA18
};
static_assert(offsetof(Session12fb530, postTime) == 0xDA18, "Session12fb530::postTime offset");
