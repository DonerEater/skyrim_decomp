// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6b350 Finder6b350::Find
// CI hash: 0xa6b350 ?Find@Finder6b350@@QEAAPEAUNamedItem6b350@@AEBURequest6b350@@@Z
// Adapted bodies: none
#include "Finder6b350_a6b350.h"

// The record comes first, if Function125b1d0 accepts it, then the name is looked up in the two arrays.
NamedItem6b350* Finder6b350::Find(const Request6b350& a_request)
{
    if (Function125b1d0(a_request.record)) {
        NamedItem6b350* result = FindByRecord(a_request.GetRecord());
        if (result) {
            return result;
        }
    }
    NamedItem6b350* result = Lookup_a76e60(a_request.name, first);
    if (!result) {
        result = Lookup_a76e60(a_request.name, second);
    }
    return result;
}
