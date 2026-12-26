// Source exposure: mixed (this project's unit for 0x7015e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ActorPart779dd0, Form779dd0, Actor779dd0, HeldActor779dd0: GUESS(low) STANDIN
// unk00, kActorType, unk08, formType, unk1B, unk30, part, a_actor, actor, LookupForm_1e5860, a_formID, FindActorPart_779dd0, a_unused, form, held: GUESS(low)
// BSHandleRefObject, IncRefCount, DecRefCount: from the included headers, labelled there
#pragma once

#include "../../skyrim/ai/ActorProcess_7015e0.h"

#include <cstdint>

// The part of an actor that the callers ask for.
struct ActorPart779dd0
{
    std::uint64_t unk00;  // 00
};

class Form779dd0
{
public:
    static constexpr std::uint8_t kActorType = 0x3E;

    virtual ~Form779dd0();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};

class Actor779dd0 : public Form779dd0, public BSHandleRefObject
{
public:
    std::uint64_t   unk30[18];  // 30
    ActorPart779dd0 part;       // C0
};

// Holds an actor for as long as it lives.
class HeldActor779dd0
{
public:
    explicit HeldActor779dd0(Actor779dd0* a_actor) : actor(a_actor)
    {
        if (actor) {
            actor->IncRefCount();
        }
    }
    ~HeldActor779dd0()
    {
        if (actor) {
            actor->DecRefCount();
        }
    }

    Actor779dd0* actor;  // 00
};

Form779dd0* LookupForm_1e5860(std::uint32_t a_formID);  // callee at 0x1e5860

ActorPart779dd0* FindActorPart_779dd0(void* a_unused, std::uint32_t a_formID);  // compared: 0x779dd0
