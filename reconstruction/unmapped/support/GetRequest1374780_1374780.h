// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callback1374780, OwnedCallback1374780, a_other, callback, release, Unk_01, Unk_02, Clone, GetRequest1374780, Request13dba50, a_host, a_port, a_path, Body13dba50, a_body, a_callback, a_enabled: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "Request13dba50_13dba50.h"

class Callback1374780;

// Owns a callback together with the function that deletes it.
class OwnedCallback1374780
{
public:
    OwnedCallback1374780(OwnedCallback1374780&& a_other);
    ~OwnedCallback1374780();

    Callback1374780* callback;            // 00
    void (*release)(Callback1374780*);    // 08
};
static_assert(sizeof(OwnedCallback1374780) == 0x10, "OwnedCallback1374780 size");

// What gets the result of a request.
class Callback1374780
{
public:
    virtual ~Callback1374780();                      // 00
    virtual void Unk_01();                           // 01
    virtual void Unk_02();                           // 02
    virtual OwnedCallback1374780 Clone() const = 0;  // 03
};

// A request that has its own copy of the callback for the result.
class GetRequest1374780 : public Request13dba50
{
public:
    // compared: 0x1374780
    GetRequest1374780(const char* a_host, std::uint16_t a_port, const char* a_path, Body13dba50* a_body, const Callback1374780& a_callback, bool a_enabled);
    ~GetRequest1374780() override;

    OwnedCallback1374780 callback;  // 21FC0
};
static_assert(offsetof(GetRequest1374780, callback) == 0x21FC0, "GetRequest1374780::callback offset");
static_assert(sizeof(GetRequest1374780) == 0x21FD0, "GetRequest1374780 size");
