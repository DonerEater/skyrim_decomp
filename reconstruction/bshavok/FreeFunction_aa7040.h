// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the stream stand-ins and the error report follow reconstruction/bshavok/FreeFunction_abb230 of open pull request 4239 (commit a95a2c4e37, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_aa7040, g_file19bb2b8: GUESS(low)
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkStreamWriter: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// hkOstream::~hkOstream, hkErrStream::~hkErrStream, writer, a_text, a_buffer, a_size: GUESS(low); the callee at 0xaaeed0 ends the stream object, so it is presumably its destructor
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial form of the declaration in bshavok/bhkRigidBody.h
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low); as in bshavok/bhkRigidBody.h
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

class hkStreamWriter;

// A text stream; only what the function calls is declared.
class hkOstream : public hkReferencedObject
{
public:
    ~hkOstream() override;                      // callee at 0xaaeed0
    hkOstream& operator<<(const char* a_text);  // callee at 0xaaf000

    hkStreamWriter* writer;  // 10, given up by the destructor
};

// A stream that writes its text into a buffer of the caller.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
    ~hkErrStream() override;  // callee at 0xaaeed0; it adds nothing to the one of hkOstream, so the image has one function for both
};
static_assert(offsetof(hkErrStream, writer) == 0x10, "the constructor stores the writer here");

// Havok's error reporter.
class hkError : public hkReferencedObject
{
public:
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_file19bb2b8[];

// Reports a text of the caller as an error.
void FreeFunction_aa7040(const char* a_text);  // compared: 0xaa7040
