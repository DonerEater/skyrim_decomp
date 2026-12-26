// Source exposure: mixed (community declarations; CrashLogger PDB names and run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StreamWindowf01c20: GUESS(low) STANDIN; a name for the instance that the callers at 0xf01660 and 0xf01f10 use; the compared function belongs to its base
// BSResourceNiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as bssystem/BSResourceNiBinaryStream_f01610.h declares it
#pragma once

#include "StreamWindowecbf70.h"

class BSResourceNiBinaryStream;

// The window that the binary stream reads through.
class StreamWindowf01c20 : public StreamWindowecbf70<BSResourceNiBinaryStream>
{
};
