// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DeepCopyStream: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadHeader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NiStream virtual this overrides
// Partial declaration of DeepCopyStream for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include "bssystem/NiStream_ee3980.h"

class DeepCopyStream : public NiStream
{
public:
    bool LoadHeader() override;  // compared: 0xedd0c0
};
