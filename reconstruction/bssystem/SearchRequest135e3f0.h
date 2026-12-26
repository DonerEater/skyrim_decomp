// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// SearchRequest135e3f0: GUESS(low) STANDIN; named after the path or the values that it sends
// a_callback, a_params, a_session: GUESS(low)
// SearchParams135e3f0, isLocalized, MakeUrl135ec20: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

// What is searched for. Partial view: only what the constructor reads is declared.
struct SearchParams135e3f0
{
    std::uint8_t unk000[0x158];  // 000
    bool         isLocalized;    // 158; guess: whether the language is sent
};

bnet::Url MakeUrl135ec20(const SearchParams135e3f0& a_params);  // callee at 0x135ec20

// Asks for a list with the path made by another function.
class SearchRequest135e3f0 : public WebRequest<Reply1368ec0>
{
public:
    SearchRequest135e3f0(std::shared_ptr<Session> a_session, const SearchParams135e3f0& a_params, RequestCallback<Reply1368ec0>&& a_callback);  // compared: 0x135e3f0
    ~SearchRequest135e3f0() override;  // 00
};
