// Source exposure: mixed (names and declarations of the sibling decompilation; declarations of bssystem/AsyncArchiveStream_eca6c0.h, bssystem/CacheDriveTask_ed84b0.h, bscore/BSTSmartPointer.h, unmapped/leaves/Leafedbc10.h, unmapped/support/Objed7e40.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CacheDriveTask_eda0f0::CopyStream.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_a_o2.cpp:588
// 0xeda0f0 CacheDriveTask_eda0f0::CopyStream
// CI hash: 0xeda0f0 ?CopyStream@CacheDriveTask_eda0f0@@QEAA?AW4ErrorCode@BSResource@@AEAUCacheContext_eda0f0@@AEBV?$BSTSmartPointer@VStreamView_eda0f0@@@@AEBVAsyncFunctor_eda0f0@@AEBV?$BSTSmartPointer@VCacheDriveOp_eda0f0@@@@@Z
// Labels: CacheDriveTask_eda0f0.h.
// Adapted bodies: CacheDriveTask_eda0f0::CopyStream, from src/f4staging/f4blk_141b80000_a_o2.cpp (0x141b8a9a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CacheDriveTask_eda0f0.h"

// Copies the source into the destination in buffer-sized packets, pausing when the drive asks for it.
BSResource::ErrorCode CacheDriveTask_eda0f0::CopyStream(CacheContext_eda0f0& a_context,
    const BSTSmartPointer<StreamView_eda0f0>& a_destination, const AsyncFunctor_eda0f0& a_source,
    const BSTSmartPointer<CacheDriveOp_eda0f0>& a_operation)
{
    BSResource::ErrorCode result = a_source.source.ptr->Open(false, false);
    if (result == BSResource::ErrorCode::kNone) {
        std::uint64_t remaining = a_source.size;
        std::uint32_t bufferSize = a_context.bufferSize;
        std::uint64_t read = 0;
        std::uint64_t written = 0;
        a_operation.ptr->OnInit(a_context.drive);
        while (remaining != 0 && result == BSResource::ErrorCode::kNone && !unk38) {
            if (a_source.Read(a_context.buffer, bufferSize, read) == BSResource::ErrorCode::kNone &&
                a_destination.ptr->Write(a_context.buffer, read, written) == BSResource::ErrorCode::kNone && written == read) {
                a_operation.ptr->OnPacketWrite(a_context.drive, read);
                remaining -= read;
                if (!unk39) {
                    OnUpdateTotalProcessed(read);
                }
            } else {
                Objed7e40::Functioned7e40(kText_1a45a68, a_operation.ptr->path);
                a_operation.ptr->OnError(a_context.drive);
                result = kFileError_eda0f0;
                if (!unk39) {
                    OnUpdateTotalProcessed(remaining);
                }
            }
            a_context.TestProgress();
        }
        if (result == BSResource::ErrorCode::kNone && !unk38) {
            Objed7e40::Functioned7e40(kText_1a45ab8, a_operation.ptr->path);
            a_context.drive.Invoke();
            a_operation.ptr->OnComplete(a_context.drive);
        }
        a_destination.ptr->Close();
        a_source.source.ptr->Close();
    }
    return result;
}
