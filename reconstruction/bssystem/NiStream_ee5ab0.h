// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; the sibling decompilation).
// Code origin: adapted from the sibling body cited in the .cpp; the versions, the messages and the later header part are read from the pinned image.
// NiStream::LoadHeader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiStream_ee3980.h
// g_headerMark1a47368, g_notOurFile1a47378, g_tooOld1a47388, g_tooNew1a473a0, g_wrongByteOrder1a473b8, g_userTooOld1a473d0, g_userTooNew1a473f8, g_headerTooOld1a47420, g_headerTooNew1a47440: GUESS(low); named by address, their text is not part of the source
// kMinHeaderVersion, kMaxHeaderVersion, Functioneae2c0, NiStreamLoadBinary, a_text, a_length, line, length, objectCount: GUESS(low)
#pragma once

#include "NiStream_ee3980.h"

#include <string.h>

// The words that every file of this kind has in its first line.
extern const char g_headerMark1a47368[];
// The messages for a file that cannot be loaded.
extern const char g_notOurFile1a47378[];
extern const char g_tooOld1a47388[];
extern const char g_tooNew1a473a0[];
extern const char g_wrongByteOrder1a473b8[];
extern const char g_userTooOld1a473d0[];
extern const char g_userTooNew1a473f8[];
extern const char g_headerTooOld1a47420[];
extern const char g_headerTooNew1a47440[];

// The versions of the later header part that can be loaded.
constexpr std::uint32_t kMinHeaderVersion = 72;
constexpr std::uint32_t kMaxHeaderVersion = 100;

bool Functioneae2c0();  // callee at 0xeae2c0
void NiStreamLoadBinary(NiStream& a_stream, std::uint32_t& a_value);  // callee at 0xedcbf0
void NiStreamLoadBinary(NiStream& a_stream, char* a_text, std::uint32_t a_length);  // callee at 0xee86b0
