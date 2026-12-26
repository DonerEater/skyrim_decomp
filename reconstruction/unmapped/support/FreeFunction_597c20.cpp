// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x597c20 Function597c20
#include "FreeFunction_597c20.h"

// Builds an info record from the item's name, forwards a request copy with BSString fields, and releases the shared item.
void Function597c20(std::shared_ptr<Item_597c20> a_item)
{
    const char* name = a_item->name;
    // literal: OBSERVED; empty string
    Info_597c20 info(name != nullptr ? name : "");
    Dispatch_597c20(info);
}
