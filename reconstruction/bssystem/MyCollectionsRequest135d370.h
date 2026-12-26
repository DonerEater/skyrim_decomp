// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// MyCollectionsRequest135d370: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name1af40f8, g_path1af5a30: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_path, a_session: GUESS(low)
// SearchParams135d370, isLocalized, isDraft, Function13d2010, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_name1af40f8[];  // external: 0x1af40f8, the name of a value
extern const char g_path1af5a30[];  // external: 0x1af5a30, a part of a path

// What is searched for. Partial view: only what the constructors read is declared.
struct SearchParams135d370
{
    std::uint8_t        unk000[0x158];  // 000
    bool                isLocalized;    // 158; guess: whether the language is sent
    std::uint8_t        unk159[0x1FF];  // 159
    OptionalValue<bool> isDraft;        // 358
};
static_assert(offsetof(SearchParams135d370, isDraft) == 0x358, "SearchParams135d370::isDraft offset");

bnet::Url Function13d2010(const char* a_path, const SearchParams135d370& a_params);  // callee at 0x13d2010

// Joins the path of the request and its query.
inline bnet::Url MakeUrl(const char* a_path, const SearchParams135d370& a_params)
{
    bnet::Url url(Function13d2010(a_path, a_params));
    if (a_params.isDraft.hasValue) {
        url.AppendQuery(g_name1af40f8, a_params.isDraft.value ? g_true : g_false);
    }
    return url;
}

// Asks for the collections of the player.
class MyCollectionsRequest135d370 : public WebRequest<Reply1368430>
{
public:
    MyCollectionsRequest135d370(std::shared_ptr<Session> a_session, const SearchParams135d370& a_params, RequestCallback<Reply1368430>&& a_callback);  // compared: 0x135d370
    ~MyCollectionsRequest135d370() override;  // 00
};
