// Source exposure: mixed (the pinned image listing; sibling game-code body; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: written from the pinned image listing; the shared empty name follows the merged unmapped/leaves/ClassTypeLeaf17eed0, which is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// Adapted bodies: ClassTypeLeaf17eed0::QClassType, after the merged unmapped/leaves/ClassTypeLeaf17eed0.cpp
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// ClassTypeLeaf17eed0: GUESS(low) STANDIN; the merged name of the holder of the shared empty name
// NamedRecord, NamedRecord::NamedRecord, GetEmpty, emptyRecord, unk00, name, a_name: GUESS(low) STANDIN; the type is not identified
// g_emptyText1b58020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

extern const char g_emptyText1b58020[];  // 0x1b58020

// Hands out the shared empty name. Declared again because the merged headers have no inline body.
class ClassTypeLeaf17eed0
{
public:
    // The one empty name, made on first use.
    static const BSFixedString& QClassType()
    {
        static BSFixedString typeString(g_emptyText1b58020);
        return typeString;
    }
};

// A number and a name.
class NamedRecord
{
public:
    // Starts with the number zero and a name, the empty one unless the caller gives another.
    explicit NamedRecord(const BSFixedString& a_name = ClassTypeLeaf17eed0::QClassType()) :
        unk00(0),
        name(a_name)
    {
    }

    // The one empty record, made on first use.
    static const NamedRecord& GetEmpty();  // compared: 0x1177190

    std::uint32_t unk00;  // 00
    BSFixedString name;   // 08
};
static_assert(offsetof(NamedRecord, name) == 0x8, "NamedRecord::name offset");
static_assert(sizeof(NamedRecord) == 0x10, "NamedRecord size");
