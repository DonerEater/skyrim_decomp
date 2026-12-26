// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GASExecuteTag, Execute1, Execute2, GFxCharacterDef, GetVersion, CreateCharacter, resourceId, GFxTimelineDef, ExecuteTagList, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size, GetFrameCount, GetMovieTagArray, GetImportTagArray, GetLabeledFrame, GFxSprite, spriteDef, movieRoot, currentFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// movieClip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLoadEventQueued, kLoadEvent, kLoadEventPriority, kFramePriority, LoadState, loadedFrame, isComplete, QueueScript: GUESS(low)
// ExecuteImportTags, ExecuteFrame, QueueLoadEvent, loadState: GUESS(low)
#pragma once

#include "GFxResource_d06e70.h"
#include "MovieActionQueue_d45490.h"

// One instruction of a movie's timeline.
class GASExecuteTag
{
public:
    virtual ~GASExecuteTag();                                         // 00
    virtual void Execute1(GFxSprite* a_sprite);                       // 01
    virtual void Execute2(GFxSprite* a_sprite, std::int32_t a_arg2);  // 02
    virtual bool Unk_03(void);                                        // 03
    virtual bool Unk_04(void);                                        // 04
    virtual bool Unk_05(void);                                        // 05
    virtual void Unk_06(void);                                        // 06
    virtual void Unk_07(void);                                        // 07
};

class GPointF;

// What a movie file says about a character.
class GFxCharacterDef : public GFxResource
{
public:
    virtual void          Unk_04(void);                                            // 04
    virtual bool          Unk_05(const GPointF& a_pt, bool a_arg2, void* a_arg3);  // 05
    virtual void          Unk_06(void);                                            // 06
    virtual void          Unk_07(void);                                            // 07
    virtual std::uint32_t GetVersion();                                            // 08
    virtual GFxCharacter* CreateCharacter();                                       // 09

    std::uint32_t resourceId;  // 18
};
static_assert(sizeof(GFxCharacterDef) == 0x20, "GFxCharacterDef size");

// The timeline that a clip plays.
class GFxTimelineDef : public GFxCharacterDef
{
public:
    // The instructions of one frame.
    struct ExecuteTagList
    {
        GASExecuteTag** data;  // 00
        std::uint32_t   size;  // 08
    };

    virtual std::uint32_t   GetFrameCount();                                                                          // 0A
    virtual ExecuteTagList* GetMovieTagArray(ExecuteTagList& a_data, std::int32_t a_frameNumber);                     // 0B
    virtual ExecuteTagList* GetImportTagArray(ExecuteTagList& a_data, std::int32_t a_frameNumber);                    // 0C
    virtual bool            GetLabeledFrame(const char* a_label, std::int32_t& a_frameNumber, bool a_labelIsNumber);  // 0D
};
static_assert(sizeof(GFxTimelineDef) == 0x20, "GFxTimelineDef size");

// A movie clip.
class GFxSprite : public GFxASCharacter
{
public:
    // The bit of unk348 that says that the load event has been queued.
    static constexpr std::uint8_t kLoadEventQueued = 8;
    // The event that a clip gets after its first frame, and the priority of the queue for it.
    static constexpr std::uint32_t kLoadEvent = 1;
    static constexpr int           kLoadEventPriority = 5;
    // The priority for the scripts of a frame.
    static constexpr std::int32_t kFramePriority = 4;

    // How far a clip that comes from another file has been loaded.
    struct LoadState
    {
        void*         unk00[4];     // 00
        std::uint32_t loadedFrame;  // 20
        std::uint32_t unk24;        // 24
        bool          isComplete;   // 28
    };

    void QueueScript(GRefCountNTSImpl* a_script, std::int32_t a_priority);  // callee at 0xd5b920
    void ExecuteImportTags(std::uint32_t a_frame);                          // callee at 0xd5e1a0
    void ExecuteFrame(std::uint32_t a_frame);                               // compared: 0xd5dff0
    void QueueLoadEvent();                                                  // compared: 0xd5df40

    GFxTimelineDef* spriteDef;     // 110
    GFxMovieRoot*   movieRoot;     // 118
    std::uint64_t   unk120[5];     // 120
    std::uint32_t   unk148;        // 148
    std::uint32_t   currentFrame;  // 14C
    std::uint64_t   unk150[3];     // 150
    GASEnvironment  unk168;        // 168
    std::uint64_t   unk308;        // 308
    LoadState*      loadState;     // 310
    GASObject*      movieClip;     // 318
    std::uint64_t   unk320[5];     // 320
    std::uint8_t    unk348;        // 348
    std::uint8_t    unk349;        // 349
    std::uint8_t    unk34A;        // 34A
    std::uint8_t    unk34B;        // 34B
    std::uint32_t   unk34C;        // 34C
};
static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite size");
