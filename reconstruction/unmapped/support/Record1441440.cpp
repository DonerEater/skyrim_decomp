// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the shape of Create follows Record142de90::Create in Record142de90.cpp, unmapped/support of the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0); the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0.
// SPDX-License-Identifier: CC0-1.0
// 0x1441440 Record1441440::Create
// CI hash: 0x1441440 ?Create@Record1441440@@SAPEAU1@AEBUSource1441440@@@Z
// Adapted bodies: Record142de90::Create, from that pull request
#include "Record1441440.h"

#include <new>

// Gets the memory from the global hook and makes a record in it that keeps a copy of a_source.
Record1441440* Record1441440::Create(const Source1441440& a_source)
{
    return new (g_allocator3356368.acquire(sizeof(Record1441440))) Record1441440(a_source);
}
