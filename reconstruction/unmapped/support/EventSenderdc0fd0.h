// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventSenderdc0fd0, EventListenerdc0fd0, SenderStoragedc0fd0, Functiondc0fd0, Functiondc1100, SendRequest, unk28: GUESS(low) STANDIN; only what the code uses is declared
// Unk01, Unk02, Unk05: GUESS(low) STANDIN; unnamed slots
// Characterdc0fd0, CharacterHandledc0fd0, HeldName, handle, name, unk00: GUESS(low) STANDIN; partial views
// GetCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// Handle: GUESS(low) STANDIN
// GASStringNode, CallText: declared in thirdparty/scaleform/CallText_dd5790.h
// Primarydc0cf0, Targetdc0cf0, Contextdc0cf0, Ownerdc0cf0, Calleedb8f90: declared in Ownerdc0cf0_dc0cf0.h
// StackRequestdc0cf0, StackRequestdc0cf0::Unk_00, StackRequestdc0cf0::unk08, StackRequestdc0cf0::unk0c, StackRequestdc0cf0::unk10, StackRequestdc0cf0::unk18, StackRequestdc0cf0::unk1c, StackRequestdc0cf0::unk20: GUESS(low); as in Ownerdc0cf0_dc0cf0.cpp, except that unk10 has the type of the name kept there; that unit's function 0xdc0cf0 also has the steps of SendRequest, since the merged header only names the type
// a_context, a_value, a_eventValue, a_character, a_index, a_name, a_first, a_second, a_flag, a_node: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/CallText_dd5790.h"
#include "Ownerdc0cf0_dc0cf0.h"

// The request object built on the stack: a table pointer and the values passed in.
struct StackRequestdc0cf0
{
    // guess: a slot of the request that is not used here.
    virtual void Unk_00();  // 00

    std::uint32_t   unk08;  // 08
    std::int32_t    unk0c;  // 0C
    const CallText* unk10;  // 10
    std::uint32_t   unk18;  // 18
    std::uint32_t   unk1c;  // 1C
    std::uint8_t    unk20;  // 20
};

// What a character keeps to be found again; its name is read here.
struct CharacterHandledc0fd0
{
    std::uint64_t  unk00[3];  // 00
    GASStringNode* name;      // 18
};
static_assert(offsetof(CharacterHandledc0fd0, name) == 0x18, "CharacterHandledc0fd0::name offset");

// The character an event is about.
class Characterdc0fd0
{
public:
    // The character's handle, made on first use.
    CharacterHandledc0fd0* Handle() { return handle ? handle : GetCharacterHandle(); }

private:
    CharacterHandledc0fd0* GetCharacterHandle();  // callee at 0xd31c90

    std::uint8_t           unk00[0xD0];  // 00
    CharacterHandledc0fd0* handle;       // D0
};

// A name that is kept alive while the event is sent.
struct HeldName : CallText
{
    explicit HeldName(GASStringNode* a_node)
    {
        node = a_node;
        ++node->refCount;
    }
};

// The interface whose calls the sender turns into script events.
class EventListenerdc0fd0
{
public:
    virtual ~EventListenerdc0fd0();  // 00
    virtual void Unk01();            // 01
    virtual void Unk02();            // 02
    virtual void Functiondc0fd0(Contextdc0cf0* a_context, std::uint32_t a_value, std::uint32_t a_eventValue, Characterdc0fd0* a_character);  // 03
    virtual void Functiondc1100(Contextdc0cf0* a_context, std::uint32_t a_value, std::uint32_t a_eventValue, Characterdc0fd0* a_character);  // 04
    virtual void Unk05();            // 05
};

// The part of the sender between its request methods and the listener interface.
class SenderStoragedc0fd0 : public Ownerdc0cf0
{
public:
    std::uint64_t unk28[9];  // 28
};
static_assert(sizeof(SenderStoragedc0fd0) == 0x70, "the listener part starts at 0x70");

// Turns the calls of the listener interface into script events.
class EventSenderdc0fd0 : public SenderStoragedc0fd0, public EventListenerdc0fd0
{
public:
    void Functiondc0fd0(Contextdc0cf0* a_context, std::uint32_t a_value, std::uint32_t a_eventValue, Characterdc0fd0* a_character) override;
    void Functiondc1100(Contextdc0cf0* a_context, std::uint32_t a_value, std::uint32_t a_eventValue, Characterdc0fd0* a_character) override;

private:
    // Fills a request with the arguments and sends it to this object's second part under the event's name, which
    // stands two entries past the index in the context's table.
    void SendRequest(Contextdc0cf0* a_context, std::uint32_t a_value, std::int32_t a_index, const CallText* a_name, std::uint32_t a_first, std::uint32_t a_second, bool a_flag)
    {
        StackRequestdc0cf0 request;
        request.unk08 = a_value;
        request.unk0c = a_index;
        request.unk10 = a_name;
        request.unk18 = a_first;
        request.unk1c = a_second;
        request.unk20 = a_flag;
        Calleedb8f90(a_context, this, a_context->unkf0 + a_index + 2, &request);
    }
};
