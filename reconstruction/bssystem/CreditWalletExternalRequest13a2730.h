// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CreditWalletExternalRequest13a2730: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13a2e00: GUESS(low) STANDIN; what the request asks for
// g_name1b010d0, g_name1b010f0, g_path1b01c78, g_name1b02000: GUESS(low); texts of the image, named by address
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
extern const char g_path1b01c78[];  // external: 0x1b01c78, a part of a path
extern const char g_name1b02000[];  // external: 0x1b02000, the name of a value

// Adds an amount to the wallet. The currency is named by its external id.
class CreditWalletExternalRequest13a2730 : public WebRequest<Reply13a2e00>
{
public:
    CreditWalletExternalRequest13a2730(std::shared_ptr<Session> a_session, std::uint64_t a_amount, const char* a_currencyExternalId,
        OptionalFlag a_isGlobal, RequestCallback<Reply13a2e00>&& a_callback);  // compared: 0x13a2730
    ~CreditWalletExternalRequest13a2730() override;  // 00
};
