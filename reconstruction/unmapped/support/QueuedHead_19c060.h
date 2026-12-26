// Source exposure: mixed (this project's unit for 0xff0a00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// QueuedFile_19c060, QueuedHead_19c060: GUESS(low) STANDIN
// unk08, object, entry, static_assert: GUESS(low)
// QueuedEntryHandle, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include "QueuedEntryHandle_beaf00.h"
#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

// The base of the files that are loaded in the background.
class QueuedFile_19c060
{
public:
    virtual ~QueuedFile_19c060();  // callee at 0xfc79a0

    std::uint8_t unk08[0x38];  // 08
};

// guess: a queued file for a head, with the object it is for and an entry of the queue.
class QueuedHead_19c060 : public QueuedFile_19c060
{
public:
    QueuedHead_19c060();
    ~QueuedHead_19c060() override = default;  // compared: 0x19c060, the function that also frees the object

    NiPointer<NiRefObject> object;  // 40
    QueuedEntryHandle      entry;   // 48
};
static_assert(sizeof(QueuedHead_19c060) == 0x50, "the size the deleting destructor gives");
