// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the shape and the names follow unmapped/support/FreeFunction_56e880 of the merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0), which fills the other five rows of the same table.
// SPDX-License-Identifier: CC0-1.0
// Function56ebf0: GUESS(low); the original name is unknown
// g_kind32049a0, g_kind32049a4, g_kind32049a8, g_kind32049ac, g_kind32049b0, g_kind32049b4: GUESS(low); that they are kind numbers is a guess from how the handler table is indexed
// Function56f770, Function56f780, Function56f820, Function56f8c0, Function56f960, Function56f970, a_lhs, a_rhs: GUESS(low); placeholder names
// Tagged565570, Handler565570: from FreeFunction_565570.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_565570.h"

// The number of each of the six kinds of tagged object; start-up code presumably hands them out in turn.
extern std::uint32_t g_kind32049a0;
extern std::uint32_t g_kind32049a4;
extern std::uint32_t g_kind32049a8;
extern std::uint32_t g_kind32049ac;
extern std::uint32_t g_kind32049b0;
extern std::uint32_t g_kind32049b4;

// The handlers for a pair of tagged objects, declared only.
bool Function56f770(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f780(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f820(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f8c0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f960(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f970(const Tagged565570* a_lhs, const Tagged565570* a_rhs);

// Fills the table row of one kind.
void Function56ebf0();  // compared: 0x56ebf0
