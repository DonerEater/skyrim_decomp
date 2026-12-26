// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h and FreeFunction_d048a0.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xdf2c40 GFxLoader_df2c40::BuildPath
// Adapted bodies: none.
#include "GFxLoader_df2c40.h"

// Whether a_path names a root, a drive or a protocol; an empty path counts as absolute.
inline bool GFxLoader_df2c40::IsAbsolutePath(const char* a_path)
{
    if (!a_path || !*a_path) {
        return true;
    }

    std::uint32_t character = DecodeNextCharacterd048a0(&a_path);
    // A path that starts at a root.
    if (character == kSlashdf2c40 || character == kBackslashdf2c40) {
        return true;
    }

    while (character != 0) {
        if (character == ':') {
            // A drive or a protocol ends in a colon and a separator.
            const std::uint32_t next = DecodeNextCharacterd048a0(&a_path);
            if (next == kSlashdf2c40 || next == kBackslashdf2c40) {
                return true;
            }
        } else if (character == kSlashdf2c40 || character == kBackslashdf2c40) {
            // A separator after a plain name: relative.
            break;
        }
        character = DecodeNextCharacterd048a0(&a_path);
    }
    return false;
}

// The file name itself when absolute, otherwise the parent folder, a separator when it lacks one, and the file name.
void GFxLoader_df2c40::BuildPath(GStringdf2c40* a_out, const PathLocationdf2c40& a_location)
{
    if (IsAbsolutePath(a_location.fileName.c_str())) {
        *a_out = a_location.fileName;
        return;
    }

    const std::size_t parentSize = a_location.parentPath.GetByteSize();
    if (parentSize > 0) {
        *a_out = a_location.parentPath;
        const char last = a_location.parentPath.c_str()[parentSize - 1];
        if (last != kBackslashdf2c40 && last != kSlashdf2c40) {
            a_out->Append(g_str_190b1c0, -1);
        }
        a_out->Append(a_location.fileName);
    } else {
        *a_out = a_location.fileName;
    }
}
