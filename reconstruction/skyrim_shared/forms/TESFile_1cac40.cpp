// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the closing of open groups, the offsets and the thread flag follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cac40 TESFile::CloseTES
// CI hash: 0x1cac40 ?CloseTES@TESFile@@QEAA_N_N@Z
// Adapted bodies: TESFile::CloseTES from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_e_f4.cpp:51 (CC0-1.0)
// g_writeOpenGroups_tls_0x5d8, g_seekFromEnd1a41408, g_seekOrigin1a41400, kTempExtension_17f74b0, g_showNextWarning_332dedb, DeleteFile_ec0250, a_path, kGroupHeaderSize, group, kRenameError, context, filePath, tempPath, extension: GUESS(low)
#include "TESFile_1cac40.h"

#include <cstdio>
#include <cstring>

#include "../../bscore/AutoMemContext.h"

// Whether groups that are still open get their length written before they are closed.
extern __declspec(thread) bool g_writeOpenGroups_tls_0x5d8;
extern const std::int32_t g_seekFromEnd1a41408;
extern const std::int32_t g_seekOrigin1a41400;
extern const char kTempExtension_17f74b0[];
extern bool g_showNextWarning_332dedb;

// Deletes a file; returns zero when it worked.
int DeleteFile_ec0250(const char* a_path);

// Writes the final length into the header of the innermost open group and takes the group off the list.
inline void TESFile::CloseGroup()
{
    constexpr std::uint32_t kGroupHeaderSize = 0x18;

    FORM_GROUP* group = GetCurrentGroup();
    if (group) {
        if (file) {
            file->Seek(0, g_seekFromEnd1a41408);
            group->length = file->GetPosition() - group->fileOffset;
            file->Seek(group->fileOffset, g_seekOrigin1a41400);
            Write_1cfe50(group, kGroupHeaderSize);
        }
        EndGroup_1ccc80();
    }
}

inline void TESFile::CloseAllOpenGroups()
{
    while (GetCurrentGroup()) {
        if (g_writeOpenGroups_tls_0x5d8) {
            CloseGroup();
        } else {
            EndGroup_1ccc80();
        }
    }
}

// Closes the file and drops the buffer for unpacked records. When the plugin was being written, the finished temporary
// file then replaces the old one. Without force, files stay open until the data handler clears its data.
bool TESFile::CloseTES(bool a_force)
{
    constexpr std::uint32_t kRenameError = 9;

    if (!a_force && TESDataHandler::singleton_219ded8 && !TESDataHandler::singleton_219ded8->IsClearingData_1c2280()) {
        return true;
    }

    AutoMemContext context(8);
    CloseAllOpenGroups();
    if (file) {
        delete file;
        file = nullptr;
    }
    if (decompressedFormBuffer) {
        decompressedFormBuffer = nullptr;
        decompressedFormBufferSize = 0;
    }
    if (lockedFile) {
        char filePath[260];
        char tempPath[260];
        strcpy_s(filePath, path);
        strcat_s(filePath, fileName);
        strcpy_s(tempPath, path);
        char* extension = strchr(fileName, '.');
        if (extension) {
            *extension = 0;
            strcat_s(tempPath, fileName);
            strcat_s(tempPath, kTempExtension_17f74b0);
            *extension = '.';
        } else {
            strcat_s(tempPath, fileName);
            strcat_s(tempPath, kTempExtension_17f74b0);
        }
        delete lockedFile;
        lockedFile = nullptr;
        if (DeleteFile_ec0250(filePath) || rename(tempPath, filePath)) {
            g_showNextWarning_332dedb = true;
            lastError = kRenameError;
            return false;
        }
    }
    return true;
}
