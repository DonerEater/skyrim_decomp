// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetRequest1374780, Function1374620, a_host, a_port, a_path, Body13dba50, a_body, Callback1374780, a_callback: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "../../bssystem/MemoryHooks.h"
#include "GetRequest1374780_1374780.h"

// Creates a request in memory from the global hooks.
// compared: 0x1374620
GetRequest1374780* Function1374620(const char* const& a_host, const std::uint16_t& a_port, const char* const& a_path, Body13dba50* a_body, const Callback1374780& a_callback);
