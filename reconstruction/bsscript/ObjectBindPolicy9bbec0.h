// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; FO4 PDB hints and sibling sources through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141310000_b_f4.cpp:70
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141310000_b_f4.cpp:132
// Adapted bodies: the empty start and the clean-up of ScrapScriptArray9bbec0 and its two bases, from the sibling source above (CC0-1.0); the element with two references is this image's own
// ObjectBindPolicy9bbec0: GUESS(low) STANDIN; the class SkyrimScript::ObjectBindPolicy has a virtual function that works on the same members
// BindPolicyBase9bbec0: GUESS(low) STANDIN; the part CommonLibSSE-NG declares as BSScript::ObjectBindPolicy (RE/B/BSScriptObjectBindPolicy.h, MIT)
// VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapStorage9bbec0, ScrapArraySize9bbec0, ScrapScriptArray9bbec0, ScriptRef9bbec0, BoundScript9bbec0: GUESS(low) STANDIN
// Function9bbec0, Function9bbfc0: GUESS(low); the accepted units that call them give differing guesses: bsscript/SkyrimVM_9db230.h BindActiveEffect for the first, bsscript/SkyrimVM_9e04e0.h UpdateBinding for the second
// Function148ae90, Function9bd960: GUESS(low); the sibling's second body calls its counterparts GetBoundInfoImpl and InitScriptsImpl, and the comments on both follow that
// Function630200: GUESS(low); no source names it
// kBindContext, a_handle, a_target, a_source, a_flag, a_scripts, a_script, scripts, script, total, context, size, unk00, unk04, unk08: GUESS(low)
// AutoMemContext, BSScrapArrayAllocator: from the headers in bscore/, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTArray.h"

using VMHandle = std::uint64_t;

// Drops one reference to a shared script record.
void Function630200(void* a_script);  // callee at 0x630200

// Holds one reference to a shared script record.
class ScriptRef9bbec0
{
public:
    ~ScriptRef9bbec0() { Function630200(script); }

    void* script;  // 00
};

// Two references that are kept and released together; the second goes first.
struct BoundScript9bbec0
{
    ScriptRef9bbec0 unk00;  // 00
    ScriptRef9bbec0 unk08;  // 08
};
static_assert(sizeof(BoundScript9bbec0) == 0x10, "BoundScript9bbec0 size");

// The storage of the scratch array below; it starts without a heap or a block.
class ScrapStorage9bbec0 : public BSScrapArrayAllocator
{
public:
    ScrapStorage9bbec0()
    {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
    }
};

// The element count of the scratch array below.
class ScrapArraySize9bbec0
{
public:
    ScrapArraySize9bbec0();   // callee at 0xce0970
    ~ScrapArraySize9bbec0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// A scratch array of script references. The array template in bscore/BSTArray.h neither starts empty nor
// destroys its elements.
class ScrapScriptArray9bbec0 : public ScrapStorage9bbec0, public ScrapArraySize9bbec0
{
public:
    ~ScrapScriptArray9bbec0()
    {
        if (data) {
            BoundScript9bbec0* script = static_cast<BoundScript9bbec0*>(data);
            const std::uint32_t total = size;
            for (std::uint32_t i = 0; i < total; ++i) {
                script->~BoundScript9bbec0();
                ++script;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ScrapScriptArray9bbec0) == 0x20, "ScrapScriptArray9bbec0 size");

class BindPolicyBase9bbec0
{
public:
    virtual ~BindPolicyBase9bbec0();

    // Collects the scripts bound to a handle.
    void Function148ae90(VMHandle a_handle, bool a_flag, ScrapScriptArray9bbec0& a_scripts);  // callee at 0x148ae90

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(BindPolicyBase9bbec0) == 0x50, "BindPolicyBase9bbec0 size");

class ObjectBindPolicy9bbec0 : public BindPolicyBase9bbec0
{
public:
    // The memory context that the script binding code selects.
    static constexpr std::uint32_t kBindContext = 0x18;

    void Function9bbec0(VMHandle a_handle);
    void Function9bbfc0(VMHandle a_target, VMHandle a_source);

    // Binds the collected scripts to a handle.
    void Function9bd960(VMHandle a_handle, ScrapScriptArray9bbec0& a_scripts);  // callee at 0x9bd960
};
