// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::GlobalLocations: EXE_RTTI; the image's type descriptor places it in an unnamed namespace of BSResource
// GlobalLocations::Entry, next, location, priority, lock, head, pendingMount, free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GlobalLocations::DoMount, GlobalLocations::DoUnmount, GlobalLocations::DoCreateStream, GlobalLocations::DoCreateAsyncStream, GlobalLocations::DoTraversePrefix, GlobalLocations::DoGetInfo1, GlobalLocations::DoGetInfo2, GlobalLocations::DoDelete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Iterator, IsValid, GetLocation, Next, entry, a_first, unk10: GUESS(low); unk10 is the empty singleton base of the community class
// Location and the other BSResource types come from the included header, labelled there.
#pragma once

#include "bscore/BSSpinLock.h"
#include "bssystem/LocationTree_ed13b0.h"

namespace BSResource
{
    // Every registered location, asked in the order of the list.
    class GlobalLocations : public Location
    {
    public:
        struct Entry
        {
            Entry* next;             // 00
            Location* location;      // 08
            std::uint32_t priority;  // 10
        };
        static_assert(sizeof(Entry) == 0x18, "GlobalLocations::Entry size");

        // Walks a list of entries.
        class Iterator
        {
        public:
            // Starts at the given entry.
            explicit Iterator(Entry* a_first) : entry(a_first) {}

            // Whether there is an entry at this position.
            bool IsValid() const { return entry != nullptr; }
            // The location of the current entry.
            Location* GetLocation() const { return entry->location; }
            // Goes on to the next entry.
            void Next() { entry = entry->next; }

        private:
            Entry* entry;  // 00
        };

        ErrorCode DoMount() override;                                                             // 01, compared: 0xed1ca0
        void DoUnmount() override;                                                                // 02, compared: 0xed1f90
        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;         // 03, compared: 0xed14f0
        ErrorCode DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly) override;  // 04, compared: 0xed11f0
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;  // 05, compared: 0xed1dc0
        ErrorCode DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location) override;   // 06, compared: 0xed19a0
        ErrorCode DoGetInfo2(const char* a_path, Info& a_info) override;                          // 07, compared: 0xed18f0
        ErrorCode DoDelete(const char* a_path) override;                                          // 08, compared: 0xed1750

        std::uint8_t unk10;   // 10
        BSSpinLock lock;      // 14
        Entry* head;          // 20
        Entry* pendingMount;  // 28
        Entry* free;          // 30
    };
    static_assert(offsetof(GlobalLocations, lock) == 0x14, "GlobalLocations::lock offset");
    static_assert(sizeof(GlobalLocations) == 0x38, "GlobalLocations size");
}
