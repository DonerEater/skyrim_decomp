// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and CrashLogger PDB names via the shared header BGSSaveGameBuffer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// BGSSaveGameBuffer, BGSSaveGameBuffer::PatchVariable, BGSSaveGameBuffer::ExpandBuffer, buffer, bufferPosition, gSaveManager639f80, skipPayload, LogLoadGameError, gSaveVariableError: declared and labelled in the included BGSSaveGameBuffer.h
// InsertSpace_63a1d0, SaveBytesAt, a_buffer, a_position, a_count, a_data, a_size, a_value, encoded, end: GUESS(low)
#pragma once

#include <cstdint>

#include "BGSSaveGameBuffer.h"

// Opens a_count bytes at a_position by moving the bytes after it towards the end.
void InsertSpace_63a1d0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_position, std::int32_t a_count);
