// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertGetBundlePreview_1454d20: OBSERVED; the messages that the function writes carry its name
// Text_1b1a300: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1407490.h"
#include "JsonText.h"

// BundlePreview_1453fd0 and ConvertBundlePreview_1453fd0 come from the merged FreeFunction_1407490.h.

extern "C" {
extern const char Text_1b1a300[];  // the name of the function, for its messages
}

// Fills a_value in from the answer to a preview request.
void ConvertGetBundlePreview_1454d20(void* a_json, BundlePreview_1453fd0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1454d20
