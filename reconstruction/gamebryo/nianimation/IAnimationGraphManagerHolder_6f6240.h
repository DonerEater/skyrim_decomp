// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:361 (names only; CC0-1.0)
// IAnimationGraphManagerHolder: EXE_RTTI; the slot count is that of its virtual table
// IAnimationGraphManagerHolder::ForEachAnimationGraph: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named there under BSAnimationGraphManager, at the same steps
// a_functor, Unk_01 to Unk_12: GUESS(low)
#pragma once

// Something that is moved by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();

    // Calls the functor for each behavior graph the holder has.
    template <class Functor>
    void ForEachAnimationGraph(Functor& a_functor) const;  // callees at 0x6b7e60 and 0x6b7d50
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");
