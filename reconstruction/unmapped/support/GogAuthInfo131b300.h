// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: stamped as a twin of 0x131b290 (unmapped/support/EpicAuthInfo131b290.h); the same data for another store.
// SPDX-License-Identifier: CC0-1.0
// GogAuthInfo131b300: GUESS(low) STANDIN; the store name GOG is inferred from text that the constructor of this class logs
// AuthInfo131b290, OwningPointer131b290, Clone: declared and labelled in the included EpicAuthInfo131b290.h
// ConditionalCallAt131a490: declared and labelled in the included merged ConditionalVirtualCall.h
#pragma once

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "EpicAuthInfo131b290.h"

// The sign-in data for GOG; it adds no members.
class GogAuthInfo131b300 : public AuthInfo131b290
{
public:
    ~GogAuthInfo131b300() override;                             // 00
    OwningPointer131b290<AuthInfo131b290> Clone() const override;  // 01, compared: 0x131b300
};
static_assert(sizeof(GogAuthInfo131b300) == 0x458, "GogAuthInfo131b300 size");
