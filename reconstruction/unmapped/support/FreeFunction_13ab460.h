// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction of a locked event handler using shared ownership.
// Function13ab460, Host_13ab460, Event_13ab460, Mutex_13ab460, LockGuard_13ab460, Provider_13ab460, Target_13ab460, Logger_13ab460, Data_13ab460, Msg_13ab460 and referenced helpers: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <memory>

struct Mutex_13ab460 {
    std::uint64_t unk00;

    void Lock();
    void Unlock();
};

struct LockGuard_13ab460 {
    Mutex_13ab460* mutex;

    explicit LockGuard_13ab460(Mutex_13ab460* a_mutex) : mutex(a_mutex) {
        if (mutex) {
            mutex->Lock();
        }
    }

    // noexcept: target exception data has a terminate state covering these calls.
    ~LockGuard_13ab460() noexcept {
        if (mutex) {
            mutex->Unlock();
        }
    }
};

struct Data_13ab460 {
    std::uint64_t unk00;
};

struct Msg_13ab460 {
    std::uint64_t unk00;
};

struct Target_13ab460 {
    void HandleData(const Data_13ab460* a_data);
};

struct Provider_13ab460 {
    void* unk00;

    std::shared_ptr<Target_13ab460> GetTarget();
};

struct Logger_13ab460;

struct Event_13ab460 {
    std::uint64_t unk00;
    Data_13ab460 data08;
    std::uint64_t unk10;
    std::uint64_t err18;
    Msg_13ab460 msg20;
};

struct Host_13ab460 {
    std::uint8_t unk00[0x148];
    float accum148;
    float step14C;
    Mutex_13ab460 mutex150;
    Provider_13ab460 provider158;
    std::uint8_t unk160[0x28];
    Logger_13ab460* logger188;
};

void Log_13ab460(
    Logger_13ab460* a_logger,
    std::uint32_t a_level,
    std::uint64_t a_err,
    const Msg_13ab460* a_msg);

void Function13ab460(Host_13ab460* a_self, const Event_13ab460* a_event);
