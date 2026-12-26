// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StepRecord13abbb0, status, unk004, unk008, LoginSteps13abbb0, SetRecord, a_step, a_result, a_record, Login13abbb0, Unk_00, Unk_01, GetSession, unk08, result, steps, Response13abbb0, unk00, Reply13abbb0, response, unk10, record, LoginFlow13abbb0, Function13abbb0, a_reply, kFirstStep, unk000, progress, unk150, login, unk1A0, atomic, firstDone: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// What a reply says about a step: a status and two texts.
struct StepRecord13abbb0
{
    std::uint32_t status;       // 000
    std::uint32_t unk004;       // 004
    std::uint64_t unk008[0x84];  // 008, the two texts
};
static_assert(sizeof(StepRecord13abbb0) == 0x428, "StepRecord13abbb0 size");

// Keeps the outcome of every login step.
class LoginSteps13abbb0
{
public:
    // Marks a step as done with its result and the whole record of the reply.
    void SetRecord(std::int32_t a_step, std::uint64_t a_result, const StepRecord13abbb0& a_record);  // callee at 0x14250e0
};

class Login13abbb0
{
public:
    virtual void  Unk_00();      // 00
    virtual void  Unk_01();      // 01
    virtual void* GetSession();  // 02

    std::uint64_t     unk08[0x11];  // 08
    std::uint64_t     result;       // 90
    LoginSteps13abbb0 steps;        // 98
};
static_assert(offsetof(Login13abbb0, result) == 0x90, "Login13abbb0::result offset");
static_assert(offsetof(Login13abbb0, steps) == 0x98, "Login13abbb0::steps offset");

struct Response13abbb0
{
    std::uint64_t unk00[3];  // 00
    std::uint64_t result;    // 18
};

struct Reply13abbb0
{
    std::uint64_t     unk00;     // 00
    Response13abbb0*  response;  // 08
    std::uint64_t     unk10;     // 10
    std::uint64_t     result;    // 18
    StepRecord13abbb0 record;    // 20
};
static_assert(offsetof(Reply13abbb0, record) == 0x20, "Reply13abbb0::record offset");

// Runs the login steps one after the other and keeps how far they are.
class LoginFlow13abbb0
{
public:
    void Function13abbb0(const Reply13abbb0& a_reply);  // compared: 0x13abbb0

    static constexpr std::int32_t kFirstStep = 1;  // guess: which step this is

    std::uint64_t     unk000[0x29];  // 000
    float             progress;      // 148
    std::uint64_t     unk150[9];     // 150
    Login13abbb0*     login;         // 198
    std::uint64_t     unk1A0[5];     // 1A0
    std::atomic<bool> firstDone;     // 1C8
};
static_assert(offsetof(LoginFlow13abbb0, progress) == 0x148, "LoginFlow13abbb0::progress offset");
static_assert(offsetof(LoginFlow13abbb0, login) == 0x198, "LoginFlow13abbb0::login offset");
static_assert(offsetof(LoginFlow13abbb0, firstDone) == 0x1C8, "LoginFlow13abbb0::firstDone offset");
