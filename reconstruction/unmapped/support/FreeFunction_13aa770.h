// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ReplyParams13a7e90 comes from ReplyParams1390170.h.
// Obj_13aa770, SubObj_13aa770, Steps_13aa770, StepOwner_13aa770, Holder_13aa770, Listener_13aa770, Function13aa770, Prepare13aa5e0, Finish13a96a0, Get1305a60, Call1309300, SetRecord14250e0, sub08, holder158, sub198, steps98, field90: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "ReplyParams1390170.h"

struct Listener_13aa770
{
    void Call1309300(const char* a_text, std::uint32_t a_flag);  // external: 0x1309300
};

struct Holder_13aa770
{
    std::shared_ptr<Listener_13aa770> Get1305a60();  // external: 0x1305a60
};

struct Steps_13aa770
{
    void SetRecord14250e0(int a_step, std::uint64_t a_result, const Status12eea70* a_info);  // external: 0x14250e0
};

struct StepOwner_13aa770
{
    virtual void Slot00();         // 00
    virtual void Slot01();         // 08
    virtual void* Slot02();        // 10

    // Records the reply status and response info.
    void RecordStep(int a_step, std::uint64_t a_result, const Status12eea70& a_info)
    {
        steps98.SetRecord14250e0(a_step, a_result, &a_info);
    }

    std::uint8_t unk08[0x88];      // 08
    std::uint64_t field90;         // 90
    Steps_13aa770 steps98;         // 98
};
static_assert(offsetof(StepOwner_13aa770, field90) == 0x90, "StepOwner_13aa770::field90 offset");
static_assert(offsetof(StepOwner_13aa770, steps98) == 0x98, "StepOwner_13aa770::steps98 offset");

struct SubObj_13aa770
{
    void Prepare13aa5e0();  // external: 0x13aa5e0
    void Finish13a96a0();   // external: 0x13a96a0

    // Inline handler taking ReplyParams13a7e90 by value.
    void Handle(ReplyParams13a7e90 a_params)
    {
        Prepare13aa5e0();
        if (a_params.result == 0) {
            {
                std::shared_ptr<Listener_13aa770> listener = holder158.Get1305a60();
                listener->Call1309300(a_params.response.data(), 1);
            }
            Finish13a96a0();
        }
        if (sub198 != nullptr && sub198->Slot02() == nullptr) {
            sub198->field90 = a_params.result;
            sub198->RecordStep(0, a_params.result, a_params.info);
        }
    }

    std::uint8_t unk00[0x158];     // 000
    Holder_13aa770 holder158;      // 158
    std::uint8_t unk159[0x3F];     // 159
    StepOwner_13aa770* sub198;     // 198
};
static_assert(offsetof(SubObj_13aa770, holder158) == 0x158, "SubObj_13aa770::holder158 offset");
static_assert(offsetof(SubObj_13aa770, sub198) == 0x198, "SubObj_13aa770::sub198 offset");

struct Obj_13aa770
{
    std::uint64_t unk00;    // 00
    SubObj_13aa770* sub08;  // 08
};
static_assert(offsetof(Obj_13aa770, sub08) == 0x8, "Obj_13aa770::sub08 offset");

void Function13aa770(Obj_13aa770* a_obj, ReplyParams13a7e90&& a_params);  // compared: 0x13aa770
