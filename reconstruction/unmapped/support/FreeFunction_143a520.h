// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertConsumeResponse_143a520, ConvertBaseMapping_143a220: OBSERVED; the messages that each function writes carry its name
// NamedPart_143a690, NamedPart_143a690::status, NamedPart_143a690::id, NamedPart_143a690::name, Entitlement_143a780, Entitlement_143a780::self, Entitlement_143a780::description, Entitlement_143a780::category, Entitlement_143a780::publisher, Entitlement_143a780::product, Entitlement_143a780::franchise, Entitlement_143a780::businessID, Entitlement_143a780::inGameID, Entitlement_143a780::consolidatedStatus, Entitlement_143a780::stackable, Entitlement_143a780::consumable, Entitlement_143a780::expired, Entitlement_143a780::platformIDs, EntitlementMapping_143a220, EntitlementMapping_143a220::status, EntitlementMapping_143a220::publisher, EntitlementMapping_143a220::entitlement, EntitlementMapping_143a220::buid, EntitlementMapping_143a220::entitlementMappingID, EntitlementMapping_143a220::creationDate, EntitlementMapping_143a220::creationTime, EntitlementMapping_143a220::modifyDate, EntitlementMapping_143a220::modifyTime, EntitlementMapping_143a220::annotation, ConsumeResponse_143a520, ConsumeResponse_143a520::consumed, ConsumeResponse_143a520::consumptionTime, ConsumeResponse_143a520::consumptionDate, ConsumeResponse_143a520::consumptionSource, Text_1b17230, Text_1b17248, Text_1b17190, Text_1b0aa80: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"
#include "ServiceRequest.h"

// A part of an entitlement that has an id and a name: the entitlement itself, its category, publisher, product or franchise.
class NamedPart_143a690
{
public:
    std::int32_t status;          // 000
    std::int64_t id;              // 008
    InlineText<char, 0x38> name;  // 010
};
static_assert(sizeof(NamedPart_143a690) == 0x68, "NamedPart_143a690 size");

// Something that a player can own.
class Entitlement_143a780
{
public:
    NamedPart_143a690 self;                    // 000
    InlineText<char, 0xC8> description;        // 068
    NamedPart_143a690 category;                // 150
    NamedPart_143a690 publisher;               // 1B8
    NamedPart_143a690 product;                 // 220
    NamedPart_143a690 franchise;               // 288
    InlineText<char, 0x50> businessID;         // 2F0
    FixedText<0x100> inGameID;                 // 360
    std::int32_t consolidatedStatus;           // 470
    bool stackable;                            // 474
    bool consumable;                           // 475
    bool expired;                              // 476
    InlineList<std::int64_t, 10> platformIDs;  // 478
};
static_assert(offsetof(Entitlement_143a780, inGameID) == 0x360, "Entitlement_143a780 inGameID offset");
static_assert(offsetof(Entitlement_143a780, platformIDs) == 0x478, "Entitlement_143a780 platformIDs offset");
static_assert(sizeof(Entitlement_143a780) == 0x4E8, "Entitlement_143a780 size");

// What a player owns, and since when: the part that every kind of answer has.
class EntitlementMapping_143a220
{
public:
    std::int32_t status;                  // 000
    NamedPart_143a690 publisher;          // 008
    Entitlement_143a780 entitlement;      // 070
    InlineText<char, 0x28> buid;          // 558
    std::int64_t entitlementMappingID;    // 5A0
    InlineText<char, 0x28> creationDate;  // 5A8
    std::int64_t creationTime;            // 5F0
    InlineText<char, 0x28> modifyDate;    // 5F8
    std::int64_t modifyTime;              // 640
    FixedText<0x100> annotation;          // 648
};
static_assert(offsetof(EntitlementMapping_143a220, buid) == 0x558, "EntitlementMapping_143a220 buid offset");
static_assert(offsetof(EntitlementMapping_143a220, annotation) == 0x648, "EntitlementMapping_143a220 annotation offset");
static_assert(sizeof(EntitlementMapping_143a220) == 0x758, "EntitlementMapping_143a220 size");

// What the service answers when the player uses something up.
class ConsumeResponse_143a520 : public EntitlementMapping_143a220
{
public:
    bool consumed;                             // 758
    std::int64_t consumptionTime;              // 760
    InlineText<char, 0x28> consumptionDate;    // 768
    InlineText<char, 0x28> consumptionSource;  // 7B0
};
static_assert(offsetof(ConsumeResponse_143a520, consumptionSource) == 0x7B0, "ConsumeResponse_143a520 consumptionSource offset");
static_assert(sizeof(ConsumeResponse_143a520) == 0x7F8, "ConsumeResponse_143a520 size");

// Fills the common part in; returns whether it could. The merged Obj143b100.h declares the same function with other types.
bool ConvertBaseMapping_143a220(void* a_json, EntitlementMapping_143a220* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b17230[];  // the name of the function, for its messages
extern const char Text_1b17248[];  // the key of consumptionDate
extern const char Text_1b17190[];  // the key of consumed
extern const char Text_1b0aa80[];  // the key of consumptionSource
}

// Fills a_value in from a JSON object. With a_noDate, the date is not looked for.
void ConvertConsumeResponse_143a520(void* a_json, ConsumeResponse_143a520* a_value, JsonErrorState* a_state, JsonErrorText* a_message, bool a_noDate);  // compared: 0x143a520
