// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerdc0f60, Primarydc0f60, Targetdc0f60, Listenerdc0f60, Contextdc0f60, Eventdc0f60, HandleEvent, Senddb8f90, Slot00, kEventName, kFirstNameEntry, SendEvent, entries, unk000, unk0F0, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, value, name, a_context, a_value, a_target, a_entry, a_event, event, a_name: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Contextdc0f60
{
    std::uint8_t   unk000[0xF0];  // 000
    std::uint64_t* entries;       // 0F0
};
static_assert(offsetof(Contextdc0f60, entries) == 0xF0, "Contextdc0f60::entries offset");

// What is sent: a value, the number of the event's name and unused arguments.
struct Eventdc0f60
{
    Eventdc0f60(std::uint32_t a_value, std::uint32_t a_name) :
        value(a_value), name(a_name), unk10(0), unk18(0), unk20(0)
    {
    }

    virtual void Slot00();  // 00

    std::uint32_t value;  // 08
    std::uint32_t name;   // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t  unk20;  // 20
};
static_assert(offsetof(Eventdc0f60, name) == 0x0C, "Eventdc0f60::name offset");
static_assert(offsetof(Eventdc0f60, unk20) == 0x20, "Eventdc0f60::unk20 offset");

// First part of the full object.
class Primarydc0f60
{
public:
    virtual void Slot00();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Primarydc0f60) == 0x20, "Primarydc0f60 size");

// The part that receives the event.
class Targetdc0f60
{
public:
    virtual void Slot00();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(Targetdc0f60) == 0x50, "Targetdc0f60 size");

// The part that is told that something happened.
class Listenerdc0f60
{
public:
    virtual void HandleEvent(Contextdc0f60* a_context, std::uint32_t a_value);  // 00
};

void Senddb8f90(Contextdc0f60* a_context, Targetdc0f60* a_target, const std::uint64_t* a_entry, const Eventdc0f60* a_event);  // callee at 0xdb8f90

class Ownerdc0f60 : public Primarydc0f60, public Targetdc0f60, public Listenerdc0f60
{
public:
    static constexpr std::uint32_t kEventName = 0x69;
    static constexpr std::uint32_t kFirstNameEntry = 2;

    // Sends the event to the target part of this object.
    void SendEvent(Contextdc0f60* a_context, std::uint32_t a_value)
    {
        Eventdc0f60 event(a_value, kEventName);
        Senddb8f90(a_context, this, a_context->entries + kFirstNameEntry + kEventName, &event);
    }

    void HandleEvent(Contextdc0f60* a_context, std::uint32_t a_value) override;  // 00 of the listener part, compared: 0xdc0f60
};
