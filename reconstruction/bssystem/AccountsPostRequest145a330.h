// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// AccountsPostRequest145a330: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply145a690: GUESS(low) STANDIN; what the request asks for
// g_name1aed6d4, g_name1b03828, g_name1b04038, g_name1b04068, g_name1b04080, g_name1b06fb0, g_name1b06fd8: GUESS(low); texts of the image, named by address
// a_callback, a_path, a_service, a_unk23041: GUESS(low)
// unk23040, unk23041: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply145a690;  // its WebRequest has Prepare at 0x145a690

extern const char g_name1aed6d4[];  // external: 0x1aed6d4, the name of a value
extern const char g_name1b03828[];  // external: 0x1b03828, the name of a value
extern const char g_name1b04038[];  // external: 0x1b04038, the name of a value
extern const char g_name1b04068[];  // external: 0x1b04068, the name of a value
extern const char g_name1b04080[];  // external: 0x1b04080, the name of a value
extern const char g_name1b06fb0[];  // external: 0x1b06fb0, the name of a value
extern const char g_name1b06fd8[];  // external: 0x1b06fd8, the name of a value

// Posts to a path that the caller gives. guess: an account comes back, from the values kept out of logs.
class AccountsPostRequest145a330 : public WebRequest<Reply145a690>
{
public:
    AccountsPostRequest145a330(const char* a_path, bool a_unk23041, RequestCallback<Reply145a690>&& a_callback, std::uint32_t a_service);  // compared: 0x145a330
    ~AccountsPostRequest145a330() override;  // 00

    bool unk23040;  // 23040
    bool unk23041;  // 23041
};
