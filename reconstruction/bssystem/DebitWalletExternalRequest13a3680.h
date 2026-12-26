// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// DebitWalletExternalRequest13a3680: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13a2e00: GUESS(low) STANDIN; what the request asks for
// g_name1b010d0, g_name1b010f0, g_name1b02000, g_path1b02060: GUESS(low); texts of the image, named by address
// a_amount, a_callback, a_currencyExternalId, a_isGlobal, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply13a2e00;  // its WebRequest has Prepare at 0x13a2e00

extern const char g_name1b010d0[];  // external: 0x1b010d0, the name of a value
extern const char g_name1b010f0[];  // external: 0x1b010f0, the name of a value
extern const char g_name1b02000[];  // external: 0x1b02000, the name of a value
extern const char g_path1b02060[];  // external: 0x1b02060, a part of a path

// Takes an amount from the wallet. The currency is named by its external id.
class DebitWalletExternalRequest13a3680 : public WebRequest<Reply13a2e00>
{
public:
    DebitWalletExternalRequest13a3680(std::shared_ptr<Session> a_session, std::uint64_t a_amount, const char* a_currencyExternalId,
        OptionalFlag a_isGlobal, RequestCallback<Reply13a2e00>&& a_callback);  // compared: 0x13a3680
    ~DebitWalletExternalRequest13a3680() override;  // 00
};
