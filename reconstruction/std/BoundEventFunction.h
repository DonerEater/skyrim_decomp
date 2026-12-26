// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original explicit instantiation; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// UI_Manager, Warning: EXE_RTTI STANDIN; only declared
// BoundEventFunction, Storage, Implementation: GUESS(low)
#pragma once

#include "BoundEvent_1226f0.h"

// One base class each, so that a pointer to a member function is a plain address.
class __single_inheritance UI_Manager;
struct __single_inheritance Warning;

// The std::function that keeps an owner's handler for the events of the Marketplace.
template <class Owner>
struct BoundEventFunction
{
    // The part of the function object that holds the handler.
    typedef std::_Func_class<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT> Storage;
    // What it holds: the bound handler behind the library's call interface.
    typedef std::_Func_impl_no_alloc<typename BoundEvent<Owner>::Type, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT> Implementation;
};
