// Source exposure: mixed (community declarations and CrashLogger PDB names labelled in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; PackSettings, GlyphRasterizer and the block arrays that start empty are taken from thirdparty/scaleform/GFxFontCache_e6d9b0.h of the open pull request 4603 (commit b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe68510 Obje68510::Obje68510
// CI hash: 0xe68510 ??0Obje68510@@QEAA@PEAX@Z
// 0xe69130 Obje68780::~Obje68780
// CI hash: 0xe69130 ??1Obje68780@@QEAA@XZ
// 0xe8d500 Obje68780::Functione8d500
// CI hash: 0xe8d500 ?Functione8d500@Obje68780@@QEAAXXZ
// Adapted bodies: PackSettings::PackSettings, GlyphRasterizer::GlyphRasterizer and the constructors of CellArraye251c0, CellArraye25250 and CellArraye26fc0 from thirdparty/scaleform/GFxFontCache_e6d9b0.h of the open pull request 4603 (commit b1d25081d4, same contributor, MIT).
#include "Obje68510.h"

// Sets up an object without glyphs; the reference count starts at one.
Obje68510::Obje68510(void* a_owner) :
    unk128(false), unk4E8(false), unk650(a_owner), unk670(0), unk678(0x40000)
{
}

// The members free their memory.
Obje68780::~Obje68780()
{
}

// Forgets the results, then frees the memory of every array.
void Obje68780::Functione8d500()
{
    Clear();
    unk10.Release();
    unk28.Release();
    unk40.Release();
    unk58.Release();
    unk78.Release();
    unk98.Release();
    unkB8.Release();
    unkD8.Release();
    unkF0.Release();
    unk110.Release();
    unk128.Release();
    unk140.Release();
    unk158.Release();
    unk170.Release();
    unk190.Release();
    unk1C8.Release();
    unk1E0.Release();
    unk208.Release();
    unk220.Release();
    unk238.Release();
    unk258.Release();
    unk278.Release();
    unk298.Release();
    unk2B8.Release();
    unk2D8.Release();
    unk2F8.Release();
    unk318.Release();
    unk338.Release();
}
