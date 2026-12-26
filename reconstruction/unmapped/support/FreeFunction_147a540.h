// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// a_event, Function147a540: GUESS(low)
// WSACloseEvent: OBSERVED; imports of the image
#pragma once

extern "C" __declspec(dllimport) int __stdcall WSACloseEvent(void* a_event);

void Function147a540(void* a_event);
