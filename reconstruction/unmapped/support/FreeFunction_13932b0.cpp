// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13932b0 Function13932b0
// Adapted bodies: none
#include "FreeFunction_13932b0.h"

// Atomically loads the active session and sends a packet containing the 16-bit payload when the session is open.
void Function13932b0(Owner_13932b0* a_self, std::uint16_t a_field0, std::uint16_t a_field1, std::uint16_t a_payload)
{
	const std::shared_ptr<Session_13932b0> session = std::atomic_load(&a_self->session20);
	if (session && session->sub30 != nullptr && !session->sub30->IsClosed() && !session->flag49.load()) {
		const std::uint16_t payload = a_payload;
		session->Send({ a_field0, a_field1, &payload, &payload + 1 });
	}
}
