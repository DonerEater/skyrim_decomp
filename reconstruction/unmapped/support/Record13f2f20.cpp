// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the shape of CreateAt follows Item13f2c20::CreateAt in Item13f2c20.cpp, unmapped/support of the open pull request 4108 at 37670cbba4 (same contributor, CC0-1.0); the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0.
// SPDX-License-Identifier: CC0-1.0
// 0x13f2f20 Record13f2f20::CreateAt
// CI hash: 0x13f2f20 ?CreateAt@Record13f2f20@@SAPEAU1@PEAX@Z
// Adapted bodies: Item13f2c20::CreateAt, from that pull request
#include "Record13f2f20.h"

#include <new>

// Clears the memory given, makes an empty record in it and returns the record.
Record13f2f20* Record13f2f20::CreateAt(void* a_memory)
{
    return new (a_memory) Record13f2f20();
}
