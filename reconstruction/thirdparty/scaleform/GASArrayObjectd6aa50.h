// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASArrayObjectd6aa50: GUESS(low) STANDIN; the GASArrayObject of GASArrayProto_d67a50.h with its constructor; the script object of that header has no constructor
// GASArrayObjectd6aa50::~GASArrayObjectd6aa50, GASArrayObjectd6aa50::logOwner, GASArrayObjectd6aa50::elements, GASArrayObjectd6aa50::text, GASArrayObjectd6aa50::openCalls, GASArrayObjectd6aa50::unk94, ElementListd6aa50, ElementListd6aa50::ElementListd6aa50, ElementListd6aa50::data, ElementListd6aa50::size, ElementListd6aa50::capacity, a_context, a_prototype: GUESS(low)
// GASObject, GASObjectInterface, GASObjectInterface::Set__proto__, GASStringContext, GASValue: from GASPrototypeBase.h, labelled there; Scaleform::StringLH: from StringLH_cfd1b0.h, labelled there
// ScriptLogOwner: only named here; from GASArrayProto_d67a50.h, labelled there
// Adapted bodies: none.
#pragma once

#include "GASPrototypeBase.h"
#include "StringLH_cfd1b0.h"

#include <cstddef>
#include <cstdint>

class ScriptLogOwner;

// The elements of an array; one that was never set is a null pointer.
struct ElementListd6aa50
{
    ElementListd6aa50() :
        data(nullptr), size(0), capacity(0)
    {
    }

    GASValue**  data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

// The script Array object.
class GASArrayObjectd6aa50 : public GASObject
{
public:
    // Makes an empty array whose prototype is a_prototype.
    GASArrayObjectd6aa50(GASStringContext* a_context, GASObject* a_prototype);
    ~GASArrayObjectd6aa50() override;  // the table holds 0xd6b310

    ScriptLogOwner*     logOwner;   // 68
    ElementListd6aa50   elements;   // 70
    Scaleform::StringLH text;       // 88
    std::int32_t        openCalls;  // 90
    bool                unk94;      // 94
};
static_assert(offsetof(GASArrayObjectd6aa50, logOwner) == 0x68, "logOwner offset");
static_assert(offsetof(GASArrayObjectd6aa50, unk94) == 0x94, "unk94 offset");
