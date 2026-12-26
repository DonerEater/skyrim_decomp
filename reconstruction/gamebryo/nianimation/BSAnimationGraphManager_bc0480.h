// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; merged units; the image's run-time type information; the pinned image listing).
// Code origin: the shared declarations of the units that work on the graph manager; the function compared in this unit is written from the listing; the base lists are those of the image's run-time type information; the small bodies follow the sources named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArrayIterator, from f4blk_141600000_9_o2.cpp:358, cited below, without its const base class; the accessors of BSTSmallArray, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), shortened, without assertions
// NiAVObject: EXE_RTTI
// BSAnimationGraphManager: STANDIN EXE_RTTI; partial views with their full base lists
// BSAnimationGraphChannel, BShkbAnimationGraph: STANDIN EXE_RTTI; partial views, of BShkbAnimationGraph without its bases
// BSAnimationGraphEvent, boundChannels, bumpedChannels, graphs, updateLock, BSAnimationGraphChannel::~BSAnimationGraphChannel, PollChannelUpdateImpl, ResetImpl, a_arg1, channelName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _capacity, _local, _size, heap, local, data, size, empty, begin, end: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community class builds it from an allocator base and a size base, and its begin and end give plain pointers; that they give a position object here follows the getters of the merged bscore/BSTArray_453750.cpp and bscore/SmallArrayEnd_1803d0.h
// BSTArrayIterator, pCurrent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_ptr, a_rhs: GUESS(low); spelled ptr and rhs in the sister source
// sub_140AEF530, sub_140AEFD90: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateChannels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in BSAnimationGraphManager_bc1a00.cpp, where the sibling is cited
// guard, succeeded, graph, last, Functionbc0480, Functionbc0560, Functionbc0a40, Functionbc1a80, Functionbcf480, Update, a_nodes, a_data, a_flag, a_channels, unk04, unk0C, unk58, unk70: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:358
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:108 resembles BSTArrayIterator::operator++ and BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:79 resembles BSTSmallArray::empty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_2_o2.cpp:226 resembles BSTSmallArray::begin and BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_7_f4.cpp:157 resembles the locked walk: BSAnimationGraphManager::ForEachAnimationGraph (opened after the draft matched; a relative, not the same function; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_f_o2.cpp:57 resembles the locked walk: an instance of ForEachAnimationGraph (opened after the draft matched; a relative, not the same function; CC0-1.0)
// BSAnimationUpdateData, BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_675110.h"
#include "bscore/BSTSmartPointer_122f8f0.h"
#include "declarations/BSTEventSink.h"

class NiAVObject;
struct BSAnimationGraphEvent;
struct BSAnimationUpdateData;

template <class T>
class BSScrapArray;

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Points at an entry, or at nothing.
    BSTArrayIterator(T* a_ptr) : pCurrent(a_ptr) {}

    // True when the two positions differ.
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }
    // Moves to the next entry.
    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }
    // The entry at this position.
    T& operator*() const { return *pCurrent; }

    T* pCurrent;  // 00
};

// Partial view of the small array: entries stay inside it while at most N fit, otherwise they are on the heap.
template <class T, std::uint32_t N = 1>
class BSTSmallArray
{
public:
    // The first entry, wherever the entries are stored.
    T* data() { return _local ? _data.local : _data.heap; }
    // The number of entries.
    std::uint32_t size() const { return _size; }
    // True when there is no entry.
    bool empty() const { return size() == 0; }
    // The position of the first entry, or of nothing when there is none.
    BSTArrayIterator<T> begin() { return empty() ? nullptr : data(); }
    // The position after the last entry, or of nothing when there is none.
    BSTArrayIterator<T> end() { return empty() ? nullptr : data() + size(); }

    std::uint32_t _capacity : 31;  // 00:00
    std::uint32_t _local : 1;      // 00:31, set while the entries are stored inside
    std::uint32_t unk04;     // 04
    union
    {
        T* heap;
        T  local[N];
    } _data;              // 08
    std::uint32_t _size;  // 10
};

// Partial view of a channel between the game and the behavior graphs.
class BSAnimationGraphChannel : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphChannel();                // 00
    virtual void PollChannelUpdateImpl(bool a_arg1);   // 01
    virtual void ResetImpl();                          // 02

    std::uint32_t       unk0C;        // 0C
    const BSFixedString channelName;  // 10
};

// Partial view of the behavior graph.
class BShkbAnimationGraph
{
public:
    bool sub_140AEF530();                                                             // callee at 0xbcecb0
    void sub_140AEFD90(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);  // callee at 0xbcf570
    void Functionbcf480(const bool& a_flag);                                          // callee at 0xbcf480
};

// Runs the behavior graphs of one holder; partial view.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    ~BSAnimationGraphManager() override;  // 00

    // Runs a step on every graph and tells whether all of them succeeded.
    bool Functionbc0480();                                 // compared: 0xbc0480
    bool Functionbc0560(BSScrapArray<NiAVObject*>& a_nodes);
    void Update(const BSAnimationUpdateData& a_data);      // callee at 0xbc0680
    // Hands the argument to every graph.
    void Functionbc0a40(const bool& a_flag);               // compared: 0xbc0a40
    // Polls every bound channel and tells it whether it is absent from the bumped ones.
    void UpdateChannels();                                 // compared: 0xbc1a00
    // Hands the bound channels to every graph.
    void Functionbc1a80();                                 // compared: 0xbc1a80

    std::uint32_t                                       unk0C;           // 0C
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;   // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;  // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;          // 40
    std::uint64_t                                       unk58[3];        // 58
    std::uint64_t                                       unk70[6];        // 70
    BSSpinLock                                          updateLock;      // A0
};
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager updateLock offset");
