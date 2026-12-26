// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1399c90 Function1399c90
// Adapted bodies: none
#include "FreeFunction_1399c90.h"

// Loads the active session atomically and sends a packet carrying a single 16-bit value when the connection is open.
void Function1399c90(
    Owner_1399c90* a_self,
    std::uint16_t  a_type,
    std::uint16_t  a_code,
    std::uint16_t  a_value)
{
    const std::shared_ptr<Session_1399c90> session = std::atomic_load(&a_self->session20);
    if (!session || !session->conn30 || session->conn30->IsClosed() || session->flag49.load()) {
        return;
    }

    const std::uint16_t value = a_value;
    session->Send(Packet_1399c90(a_type, a_code, &value, &value + 1));
}
