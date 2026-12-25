// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of the compiler's standard header template. The key and the mapped pointer are read from the callers that insert (0x58c5e0, 0x58c8b0) and from the node release at 0x58f300.
// MarketplaceContent: EXE_RTTI; the callers insert a new MarketplaceContent or a class derived from it
// Map58e330, Tree58e330: GUESS(low)
// SPDX-License-Identifier: CC0-1.0
// StdMap58e330: GUESS(low); the unit's name
#pragma once

#include <map>
#include <string>

class MarketplaceContent;

// Marketplace contents by name.
using Map58e330 = std::map<std::string, MarketplaceContent*>;
using Tree58e330 = Map58e330::_Mybase;

// Names the unit; the function is a member of the tree class above.
struct StdMap58e330
{
};
