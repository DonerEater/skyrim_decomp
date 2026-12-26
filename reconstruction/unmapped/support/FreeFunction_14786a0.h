// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertItem_14786a0, ConvertDetails_1478170: OBSERVED; the messages that each function writes carry its name
// EntitlementDetails_1478170, EntitlementDetails_1478170::id, EntitlementDetails_1478170::name, EntitlementDetails_1478170::status, EntitlementDetails_1478170::businessID, EntitlementDetails_1478170::inGameID, EntitlementDetails_1478170::categoryName, EntitlementDetails_1478170::consumable, EntitlementDetails_1478170::stackable, FulfillmentDetails_1478170, FulfillmentDetails_1478170::entitlement, FulfillmentDetails_1478170::currency, FulfillmentDetails_1478170::type, FulfillmentItem_14786a0, FulfillmentItem_14786a0::fulfillmentID, FulfillmentItem_14786a0::deliverableID, FulfillmentItem_14786a0::details, FulfillmentItem_14786a0::quantity, FulfillmentItem_14786a0::repeatable, FulfillmentItem_14786a0::isExpiringCurrency, FulfillmentItem_14786a0::displayPriority, ReadText_144ea40, ReadText_1477a50, ReadBool_1448430, Text_1b170b0, Text_1b1a3b0, Text_1b1a3d0, Text_1b1a3c0, Text_1b171a0, Text_1b1a3e0, Text_19739bc, Text_1b1ec78: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_144b3e0.h"
#include "ReplyRequest.h"

// An entitlement that is given.
class EntitlementDetails_1478170
{
public:
    std::int64_t id;                      // 000
    InlineText<char, 0x38> name;          // 008
    std::int32_t status;                  // 060
    InlineText<char, 0x50> businessID;    // 068
    FixedText<0x100> inGameID;            // 0D8
    InlineText<char, 0x28> categoryName;  // 1E8
    bool consumable;                      // 230
    bool stackable;                       // 231
};
static_assert(offsetof(EntitlementDetails_1478170, inGameID) == 0xD8, "EntitlementDetails_1478170 inGameID offset");
static_assert(offsetof(EntitlementDetails_1478170, stackable) == 0x231, "EntitlementDetails_1478170 stackable offset");
static_assert(sizeof(EntitlementDetails_1478170) == 0x238, "EntitlementDetails_1478170 size");

// What is given: an entitlement or a currency.
class FulfillmentDetails_1478170
{
public:
    // Only declared: no function here ends one.
    ~FulfillmentDetails_1478170();

    // A union, since the converter fills in one of the two.
    union
    {
        EntitlementDetails_1478170 entitlement;  // 000; when type is 0
        CurrencyInfo_144b3e0       currency;     // 000; when type is 1
    };
    std::int32_t type;  // 238
};
static_assert(offsetof(FulfillmentDetails_1478170, type) == 0x238, "FulfillmentDetails_1478170 type offset");
static_assert(sizeof(FulfillmentDetails_1478170) == 0x240, "FulfillmentDetails_1478170 size");

// What an entitlement gives the player.
class FulfillmentItem_14786a0
{
public:
    std::uint64_t                fulfillmentID;       // 000
    InlineText<char, 0x10>       deliverableID;       // 008
    FulfillmentDetails_1478170   details;             // 038
    std::int64_t                 quantity;            // 278
    bool                         repeatable;          // 280
    bool                         isExpiringCurrency;  // 281
    OptionalField<std::uint64_t> displayPriority;     // 288
};
static_assert(offsetof(FulfillmentItem_14786a0, quantity) == 0x278, "FulfillmentItem_14786a0 quantity offset");
static_assert(sizeof(FulfillmentItem_14786a0) == 0x298, "FulfillmentItem_14786a0 size");

// Each of these reads one field. The merged JsonFieldExtractors2.h and Obj1448430.h define the same functions with
// reader types of their own.
bool ReadText_144ea40(JsonReader* a_reader, const char* a_key, void* a_text, bool a_quietErr, bool a_quietMissing);
bool ReadText_1477a50(JsonReader* a_reader, const char* a_key, void* a_text, bool a_quietErr, bool a_quietMissing);
bool ReadBool_1448430(JsonReader* a_reader, const char* a_key, bool* a_value, bool a_quietErr);

// Fills the details in from the same JSON object.
void ConvertDetails_1478170(void* a_json, FulfillmentDetails_1478170* a_details, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b170b0[];  // the name of the function, for its messages
extern const char Text_1b1a3b0[];  // the key of fulfillmentID
extern const char Text_1b1a3d0[];  // the key of deliverableID
extern const char Text_1b1a3c0[];  // the key of repeatable
extern const char Text_1b171a0[];  // the key of quantity
extern const char Text_1b1a3e0[];  // the key of displayPriority
extern const char Text_19739bc[];  // the key of the type
extern const char Text_1b1ec78[];  // the type of a currency that expires
}

// Fills a_value in from the JSON answer.
void ConvertItem_14786a0(void* a_json, FulfillmentItem_14786a0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x14786a0
