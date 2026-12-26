// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed4da0 BSResource::LooseFileLocation_ed4da0::DoGetInfo2
// CI hash: 0xed4da0 ?DoGetInfo2@LooseFileLocation_ed4da0@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@@Z
// 0xed4ee0 BSResource::LooseFileLocation_ed4da0::DoGetInfo1
// CI hash: 0xed4ee0 ?DoGetInfo1@LooseFileLocation_ed4da0@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@AEAPEAVLocation@2@@Z
// Adapted bodies: none.
#include "LooseFileLocation_ed4da0.h"

namespace BSResource
{
    // Reads the times and the size of a loose file.
    ErrorCode LooseFileLocation_ed4da0::DoGetInfo2(const char* a_path, Info& a_info)
    {
        ErrorCode_ed62b0       error = ErrorCode_ed62b0::kNotExist;
        const LoosePath_ed4da0 whole(prefix, a_path);
        LooseFile_ed4da0       file(whole.path, 0, 0, false, 0);
        if (file.IsGood()) {
            FileInfo_ed4da0 found;
            error = ToErrorCode(file.GetInfo(found));
            if (error == ErrorCode_ed62b0::kNone) {
                a_info.modifyTime = found.modifyTime;
                a_info.createTime = found.createTime;
                a_info.fileSize = found.fileSize;
            }
        }
        // The two enumerations have the same values.
        return static_cast<ErrorCode>(error);
    }

    // Reads the times and the size of a loose file; when there is one, it was found here.
    ErrorCode LooseFileLocation_ed4da0::DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location)
    {
        const ErrorCode error = LooseFileLocation_ed4da0::DoGetInfo2(a_path, a_info);
        if (error == ErrorCode::kNone) {
            a_location = this;
        }
        return error;
    }
}
