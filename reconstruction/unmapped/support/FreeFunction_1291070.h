// Source exposure: mixed (this project's unit for 0x59d310; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Object1306510: GUESS(low) STANDIN
// g_default3351550, shared_ptr, Function13050d0, a_key, Function1306510, a_object, Function1291070, object, number, get: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

class Object1306510;

// guess: the one that there is while no session runs.
extern Object1306510* g_default3351550;

std::shared_ptr<Object1306510> Function13050d0(void* a_key);
void Function1306510(std::shared_ptr<Object1306510> a_object);

std::uint64_t Function1291070(void* a_key);
