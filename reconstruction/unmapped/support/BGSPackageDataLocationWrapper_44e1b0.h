// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataLocationWrapper, IPackageDataAIWorldLocationHandle, IPackageData: EXE_RTTI STANDIN; partial
// Unk_00, unk10: GUESS(low)
#pragma once

class IPackageDataAIWorldLocationHandle
{
public:
    virtual void Unk_00();  // 00
};

class IPackageData
{
public:
    virtual void Unk_00();  // 00
};

class BGSPackageDataLocationWrapper : public IPackageDataAIWorldLocationHandle, public IPackageData
{
public:
    BGSPackageDataLocationWrapper();

    void* unk10;  // 10
};
