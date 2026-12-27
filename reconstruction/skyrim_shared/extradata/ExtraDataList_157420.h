// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BaseExtraList: EXE_RTTI
// Function16eaf0, Function172010, ReferenceHandle, a_owner, a_handle: GUESS(low)
// BSReadWriteLock: declared and labelled in bscore/BSReadWriteLock.h
// BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bscore/BSReadWriteLock.h"

class Actor;
class BSExtraData;
struct ReferenceHandle;

class BaseExtraList
{
public:
    struct PresenceBitfield;

    BaseExtraList() = default;
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data = nullptr;      // 08
    PresenceBitfield* presence = nullptr;  // 10
};

class ExtraDataList
{
public:
    ExtraDataList();  // compared: 0x157420

    // Used by the script functions of actors; what they do to the list is not known here.
    void Function16eaf0(Actor* a_owner);            // callee at 0x16eaf0
    void Function172010(ReferenceHandle a_handle);  // callee at 0x172010

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
