// Source exposure: mixed (CrashLogger PDB names; FNV sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15a0260 FutBinaryFileC::Create
// 0x15a0620 FutBinaryFileC::OpenForAppending
// 0x159fd60 FutBinaryFileC::CheckSignature
// Adapted bodies: none
#include "FutBinaryFileC_15a0260.h"

#include <vector>

// Closes the file that is open, starts a new one at the path and writes the format mark to it.
bool FutBinaryFileC::Create(const std::string& a_path)
{
    Close();
    fptr = std::fopen(a_path.c_str(), kWriteMode);
    if (fptr == nullptr)
    {
        Function159f770(kCreateError, a_path);
        return false;
    }
    if (!Write(fileId.data(), static_cast<std::uint32_t>(fileId.size()), 1))
    {
        Function159f770(kCreateError, a_path);
        Close();
        return false;
    }
    m_fname = a_path;
    return true;
}

// Opens a file to add to it, after checking that it starts with the format mark of this object.
bool FutBinaryFileC::OpenForAppending(const std::string& a_path)
{
    Close();
    fptr = std::fopen(a_path.c_str(), kAppendMode);
    if (fptr == nullptr)
    {
        Function159f770(kOpenError, a_path);
        return false;
    }

    // One character more than the mark, which stays zero and ends the text.
    std::vector<char> mark(fileId.size() + 1);
    // A failed read has already recorded its error and closed the file.
    if (!Read(&mark[0], static_cast<std::uint32_t>(fileId.size()), 1))
    {
        return false;
    }
    mark[kVersionDigit] = fileId[kVersionDigit];
    if (fileId != &mark[0])
    {
        Function159f770(kFormatError, a_path);
        Close();
        return false;
    }
    m_fname = a_path;
    return true;
}

// Whether the file at the path starts with the format mark of this object. Neither the open file nor its name changes.
bool FutBinaryFileC::CheckSignature(const std::string& a_path) const
{
    ScopedFile file(std::fopen(a_path.c_str(), kReadMode));
    if (file.handle == nullptr)
    {
        Function159f770(kOpenError, a_path);
        return false;
    }

    std::vector<char> mark(fileId.size() + 1, 0);
    if (std::fread(&mark[0], fileId.size(), 1, file.handle) != 1)
    {
        file.Close();
        Function159f770(kReadError, a_path);
        return false;
    }
    // NOTE: the vector is filled with zeros above, so the end of the text is already there.
    mark[fileId.size()] = 0;
    file.Close();

    mark[kVersionDigit] = fileId[kVersionDigit];
    if (fileId != &mark[0])
    {
        return false;
    }
    return true;
}
