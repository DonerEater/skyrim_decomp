// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed14f0 BSResource::GlobalLocations::DoCreateStream
// CI hash: 0xed14f0 ?DoCreateStream@GlobalLocations@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAV?$BSTSmartPointer@VStream@BSResource@@@@AEAPEAVLocation@2@_N@Z
// 0xed11f0 BSResource::GlobalLocations::DoCreateAsyncStream
// CI hash: 0xed11f0 ?DoCreateAsyncStream@GlobalLocations@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAV?$BSTSmartPointer@VAsyncStream@BSResource@@@@AEAPEAVLocation@2@_N@Z
// 0xed1ca0 BSResource::GlobalLocations::DoMount
// CI hash: 0xed1ca0 ?DoMount@GlobalLocations@BSResource@@UEAA?AW4ErrorCode@2@XZ
// 0xed1750 BSResource::GlobalLocations::DoDelete
// CI hash: 0xed1750 ?DoDelete@GlobalLocations@BSResource@@UEAA?AW4ErrorCode@2@PEBD@Z
// 0xed18f0 BSResource::GlobalLocations::DoGetInfo2
// CI hash: 0xed18f0 ?DoGetInfo2@GlobalLocations@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@@Z
// 0xed19a0 BSResource::GlobalLocations::DoGetInfo1
// CI hash: 0xed19a0 ?DoGetInfo1@GlobalLocations@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@AEAPEAVLocation@2@@Z
// 0xed1dc0 BSResource::GlobalLocations::DoTraversePrefix
// CI hash: 0xed1dc0 ?DoTraversePrefix@GlobalLocations@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAVLocationTraverser@2@@Z
// 0xed1f90 BSResource::GlobalLocations::DoUnmount
// CI hash: 0xed1f90 ?DoUnmount@GlobalLocations@BSResource@@UEAAXXZ
// Adapted bodies: none.
#include "GlobalLocations_ed1750.h"

#include "bscore/BSSpinLockGuard_199fa0.h"

namespace BSResource
{
    // Opens a file through the first location that can open it. When none can, returns the last error, or kNotExist without
    // locations.
    ErrorCode GlobalLocations::DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly)
    {
        BSSpinLockGuard guard(lock);
        Iterator it(head);
        ErrorCode result = ErrorCode::kNotExist;
        while (it.IsValid() && result != ErrorCode::kNone) {
            result = it.GetLocation()->CreateStream(a_path, a_stream, a_location, a_readOnly);
            it.Next();
        }
        return result;
    }

    // Opens an asynchronous stream through the first location that can open it. When none can, returns the last error, or
    // kNotExist without locations.
    ErrorCode GlobalLocations::DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly)
    {
        BSSpinLockGuard guard(lock);
        Iterator it(head);
        ErrorCode result = ErrorCode::kNotExist;
        while (it.IsValid() && result != ErrorCode::kNone) {
            result = it.GetLocation()->CreateAsyncStream(a_path, a_out, a_location, a_readOnly);
            it.Next();
        }
        return result;
    }

    // Deletes a file through the first location that can. When none can, returns the last error, or kNotExist without
    // locations.
    ErrorCode GlobalLocations::DoDelete(const char* a_path)
    {
        BSSpinLockGuard guard(lock);
        Iterator it(head);
        ErrorCode result = ErrorCode::kNotExist;
        while (it.IsValid() && result != ErrorCode::kNone) {
            result = it.GetLocation()->DoDelete(a_path);
            it.Next();
        }
        return result;
    }

    // Gets the details of a file from the first location that can give them. When none can, returns the last error, or
    // kNotExist without locations.
    ErrorCode GlobalLocations::DoGetInfo2(const char* a_path, Info& a_info)
    {
        BSSpinLockGuard guard(lock);
        Iterator it(head);
        ErrorCode result = ErrorCode::kNotExist;
        while (it.IsValid() && result != ErrorCode::kNone) {
            result = it.GetLocation()->DoGetInfo2(a_path, a_info);
            it.Next();
        }
        return result;
    }

    // Gets the details of a file, and its location, from the first location that can give them. When none can, returns the
    // last error, or kNotExist without locations.
    ErrorCode GlobalLocations::DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location)
    {
        BSSpinLockGuard guard(lock);
        Iterator it(head);
        ErrorCode result = ErrorCode::kNotExist;
        while (it.IsValid() && result != ErrorCode::kNone) {
            result = it.GetLocation()->DoGetInfo1(a_path, a_info, a_location);
            it.Next();
        }
        return result;
    }

    // Walks the files under a path in the first location that can. When none can, returns the last error, or kNotExist
    // without locations.
    ErrorCode GlobalLocations::DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser)
    {
        BSSpinLockGuard guard(lock);
        Iterator it(head);
        ErrorCode result = ErrorCode::kNotExist;
        while (it.IsValid() && result != ErrorCode::kNone) {
            result = it.GetLocation()->DoTraversePrefix(a_path, a_traverser);
            it.Next();
        }
        return result;
    }

    // Calls Unmount on every location of the list.
    void GlobalLocations::DoUnmount()
    {
        BSSpinLockGuard guard(lock);
        for (Iterator it(head); it.IsValid(); it.Next()) {
            it.GetLocation()->Unmount();
        }
    }

    // Mounts every location that isn't mounted yet. An entry whose location can't be mounted goes to the free list.
    // Returns kFileError when no entry is left.
    ErrorCode GlobalLocations::DoMount()
    {
        Entry** link = &head;
        BSSpinLockGuard guard(lock);
        for (Entry* entry = head; entry; entry = *link) {
            Location* location = entry->location;
            if (!location->mounted) {
                if (location->DoMount() == ErrorCode::kNone) {
                    location->mounted = true;
                } else {
                    *link = entry->next;
                    entry->next = free;
                    free = entry;
                    continue;
                }
            }
            link = &entry->next;
        }
        return !head ? ErrorCode::kFileError : ErrorCode::kNone;
    }
}
