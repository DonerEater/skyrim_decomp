// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// BGSExplosion_261490, FormPart_261490, ModelPart_261490, PreloadPart_261490, PreloadForm_261490, FormHeader_261490, unk08, formType, unk1B, model, unk00, unk10, unk88, unkB0: STANDIN GUESS(low); partial views of a form with several bases
// Function1aa120, ModelName_261490, Length, data, QueueModel, Preload, Slot01, Slot02, Slot03, a_request, a_arg2, a_arg3, a_model: GUESS(low)
// PreloadRequest_261490, GetCollection, unk00, collection, ResourceCollection_261490, Queue, ModelQueueInfo_261490, kind, mode, flag08, flag09, flag0A, flag0B, g_unk_31df2d8, ModelHolder_261490: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModelQueueInfo_261490
{
    std::uint32_t kind;    // 00
    std::uint32_t mode;    // 04
    bool          flag08;  // 08
    bool          flag09;  // 09
    bool          flag0A;  // 0A
    bool          flag0B;  // 0B
};
static_assert(sizeof(ModelQueueInfo_261490) == 0xC, "ModelQueueInfo_261490 size");

class ModelPart_261490;

struct ResourceCollection_261490
{
    void Queue(ModelPart_261490* a_model, const ModelQueueInfo_261490* a_info);
};

struct PreloadRequest_261490
{
    // guess: creates the collection on first use
    ResourceCollection_261490*& GetCollection();

    std::uint64_t              unk00;       // 00
    ResourceCollection_261490* collection;  // 08
};

struct ModelName_261490
{
    std::uint32_t Length() const;

    const char* data;  // 00
};

class FormPart_261490
{
public:
    virtual ~FormPart_261490();

    std::uint32_t Function1aa120() const;

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x25];  // 1B
};
static_assert(sizeof(FormPart_261490) == 0x40, "FormPart_261490 size");
static_assert(offsetof(FormPart_261490, formType) == 0x1A, "FormPart_261490 formType offset");

class ModelPart_261490
{
public:
    virtual ~ModelPart_261490();

    ModelName_261490 model;      // 08
    std::uint8_t     unk10[0x30];  // 10
};
static_assert(sizeof(ModelPart_261490) == 0x40, "ModelPart_261490 size");

class PreloadPart_261490
{
public:
    virtual ~PreloadPart_261490();                                                         // 00
    virtual void Slot01();                                                                 // 01
    virtual void Slot02();                                                                 // 02
    virtual void Slot03();                                                                 // 03
    virtual void Preload(PreloadRequest_261490* a_request, std::uint32_t a_arg2, void* a_arg3);  // 04
};

class FormHeader_261490
{
public:
    virtual ~FormHeader_261490();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormHeader_261490) == 0x20, "FormHeader_261490 size");

class PreloadForm_261490 : public FormHeader_261490, public PreloadPart_261490
{
};

struct ModelHolder_261490
{
    std::uint8_t     unk00[0x40];  // 00
    ModelPart_261490 model;        // 40
};

extern ModelHolder_261490* g_unk_31df2d8;

class BGSExplosion_261490 : public FormPart_261490, public ModelPart_261490, public PreloadPart_261490
{
public:
    void Preload(PreloadRequest_261490* a_request, std::uint32_t a_arg2, void* a_arg3) override;

    // Queues one model with this form's kind (a guess; unmapped/support/FreeFunction_195780.h takes the same value for a priority).
    void QueueModel(ModelPart_261490* a_model, PreloadRequest_261490* a_request)
    {
        const ModelQueueInfo_261490 info = {Function1aa120(), 3, true, false, true, true};
        a_request->GetCollection()->Queue(a_model, &info);
    }

    std::uint8_t        unk88[0x28];  // 88
    PreloadForm_261490* unkB0;        // B0
};
static_assert(offsetof(BGSExplosion_261490, unkB0) == 0xB0, "BGSExplosion_261490 unkB0 offset");
