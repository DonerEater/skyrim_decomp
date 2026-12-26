// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// CombinedEntitlementsListRequest_13cfe50: GUESS(low) STANDIN; after the name of its converter in the messages
// ConvertMapping_143b100: OBSERVED; the messages that the function writes carry its name
// OwnedEntitlement_143b100, OwnedEntitlement_143b100::quantity, EntitlementList_13cfe50, EntitlementConverter_13ce1a0, ReadList_13ce1a0, Function13ce580, Text_1b0a6c8, Function13d01e0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_143a520.h"
#include "ReplyRequest.h"

// Something the player owns, and how many of it.
class OwnedEntitlement_143b100 : public EntitlementMapping_143a220
{
public:
    std::int64_t quantity;  // 758
};
static_assert(sizeof(OwnedEntitlement_143b100) == 0x760, "OwnedEntitlement_143b100 size");

// The list of them, with room for one in place.
using EntitlementList_13cfe50 = InlineList<OwnedEntitlement_143b100, 1>;

// Fills one item of the list in from its JSON object. The merged Obj143b100.h gives the function other parameter types.
using EntitlementConverter_13ce1a0 = void (*)(void* a_json, OwnedEntitlement_143b100* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
void ConvertMapping_143b100(void* a_json, OwnedEntitlement_143b100* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

// Fills a list in from the JSON array at a path, one item at a time.
bool ReadList_13ce1a0(JsonReader* a_reader, const char* a_path, EntitlementConverter_13ce1a0 a_convert, EntitlementList_13cfe50* a_list, bool a_quietErr, bool a_quietMissing);

// Releases the list.
void Function13ce580(void* a_value);

extern "C" {
extern const char Text_1b0a6c8[];  // the name of the converter of the list
}

// A request for the list of the player's entitlements.
class CombinedEntitlementsListRequest_13cfe50 : public ReplyRequest<ObjectOwner<EntitlementList_13cfe50>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13cfe50

    // Called first with every reply. guess: it writes it to the log.
    void Function13d01e0(ServiceReply& a_reply);
};
