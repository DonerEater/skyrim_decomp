// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from MovedCallback14252e0 in unmapped/support of the merged pull request 4108 at 37670cbba4 (same contributor, CC0-1.0), with the parameters of another reply; offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f51b0 MovedCallback12f51b0::MovedCallback12f51b0
// Adapted bodies: the classes in the header, as named there
#include "MovedCallback12f51b0.h"

// Takes over the function, moving a callable that is kept in place, and the reply; a_other keeps no callable.
MovedCallback12f51b0::MovedCallback12f51b0(MovedCallback12f51b0&& a_other) noexcept = default;
