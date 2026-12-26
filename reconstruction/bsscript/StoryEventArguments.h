// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// StoryEventArguments, RefStoryEventArgConverter, LocationStoryEventArgConverter, FormStoryEventArgConverter, KeywordStoryEventArgConverter, UIntStoryEventArgConverter, ActorValueStoryEventArgConverter, EmptyStoryEventArgConverter: EXE_RTTI; they sit in an unnamed namespace inside SkyrimScript in the image
// BGSStoryEvent, id, index, members, BGSStoryEventManager, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeyword, BGSLocation: EXE_RTTI; the argument types of the merged PackObject instantiations called here
// GetLocation_532a20, GetForm_532a10, GetValue_532a30, GetKeyword_532a40: GUESS(low); the result types follow from what is packed. The merged leaves under unmapped/leaves have them as Unk532a20::Function532a20 and so on
// FindMember_533280: GUESS(low) STANDIN; the merged unit unmapped/support/FreeFunction_533280 has it as a free function on placeholder types
// GetActorValueName_4430e0: GUESS(low) STANDIN; the merged unit skyrim_shared/actors/ActorValueList_4430e0 has it as a member of ActorValueList
// RefStoryEventArgConverter::operator(), EmptyStoryEventArgConverter::operator(): GUESS(low) STANDIN; the merged units SkyrimVM_9d54a0 and SkyrimVM_9d5420 have them as the free functions BuildReferenceScriptValue and CopyDefaultScriptValue
// kActorValueCount: GUESS(low); the value is that of kTotal of ActorValue in CharmedBaryon/CommonLibSSE-NG@b93280e
// g_text198d6a8: GUESS(low); a fixed text of the game
// StoryEventMemberConverter, kIsUsed, GetStoryEventMemberIndex, memberIndex, converter0, converter1, converter2, converter3, converter4, converter5, event, vm, count: GUESS(low)
// actorValue, name, text, result: GUESS(low)
// a_index, a_eventIndex, a_memberCode, a_code, a_code0, a_code1, a_code2, a_code3, a_code4, a_code5, a_event, a_vm, a_dst, a_text: GUESS(low)
#pragma once

#include "IFunctionArguments.h"

// The arguments of the script call a story manager event starts. Each of up to six converters reads one member of
// the event and packs it into its argument. The empty converters have no storage of their own beyond the byte an
// empty class takes. PackObject<TESForm> exists twice in the image: the story converters call the copy at
// 0x9d2180, the merged unit SkyrimVM_9e9ba0 is the other one.

class BGSKeyword;
class BGSLocation;

// An event of the story manager with up to six members.
class BGSStoryEvent
{
public:
    // The member at the index, read as the kind of value the name says.
    BGSLocation* GetLocation_532a20(std::uint32_t a_index) const;  // callee at 0x532a20
    TESForm* GetForm_532a10(std::uint32_t a_index) const;          // callee at 0x532a10
    std::uint32_t GetValue_532a30(std::uint32_t a_index) const;    // callee at 0x532a30
    BGSKeyword* GetKeyword_532a40(std::uint32_t a_index) const;    // callee at 0x532a40

    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");

// What stands for a number that names no actor value.
extern const char g_text198d6a8[];

// The name of an actor value, or null when it has none. Callee at 0x4430e0.
const char* GetActorValueName_4430e0(std::uint32_t a_actorValue);

// Holds what is known about each kind of story event.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    // The position of the member with the given code in events of the given kind, or 0xFFFFFFFF when that kind
    // has no such member. Callee at 0x533280.
    std::uint32_t FindMember_533280(std::uint32_t a_eventIndex, std::uint32_t a_memberCode) const;
};

// The position of the event member a two-letter code names.
inline std::uint32_t GetStoryEventMemberIndex(std::uint32_t a_eventIndex, const char* a_code)
{
    return BGSStoryEventManager::GetSingleton()->FindMember_533280(a_eventIndex, a_code[0] + (a_code[1] << 8));
}

// Packs a text into a script value.
inline BSScript::Variable PackValue(const BSFixedString& a_text, BSScript::IVirtualMachine&)
{
    BSScript::Variable result(BSScript::TypeInfo::kString);
    BSScript::SetVariableString_14906d0(result, a_text);
    return result;
}

namespace SkyrimScript
{
    // What the converters that read a member have in common: the position of the member.
    class StoryEventMemberConverter
    {
    public:
        // Finds the member a two-letter code names in events of the kind at hand.
        StoryEventMemberConverter(const BGSStoryEvent* a_event, const char* a_code) :
            memberIndex(GetStoryEventMemberIndex(a_event->index, a_code))
        {}

        static constexpr bool kIsUsed = true;
        std::uint32_t memberIndex;  // 00
    };

    // Packs a reference; it is resolved from the handle the member holds.
    class RefStoryEventArgConverter : public StoryEventMemberConverter
    {
    public:
        using StoryEventMemberConverter::StoryEventMemberConverter;

        // Callee at 0x9d54a0.
        void operator()(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, BSScript::Variable* a_dst) const;
    };

    // Stands for an argument that is not used; packs no value.
    class EmptyStoryEventArgConverter
    {
    public:
        EmptyStoryEventArgConverter(const BGSStoryEvent*, const char*) {}

        static constexpr bool kIsUsed = false;

        // Callee at 0x9d5420.
        void operator()(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, BSScript::Variable* a_dst) const;
    };

    // Packs a location.
    class LocationStoryEventArgConverter : public StoryEventMemberConverter
    {
    public:
        using StoryEventMemberConverter::StoryEventMemberConverter;

        void operator()(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, BSScript::Variable* a_dst) const
        {
            *a_dst = PackValue(a_event->GetLocation_532a20(memberIndex), *a_vm);
        }
    };

    // Packs a form.
    class FormStoryEventArgConverter : public StoryEventMemberConverter
    {
    public:
        using StoryEventMemberConverter::StoryEventMemberConverter;

        void operator()(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, BSScript::Variable* a_dst) const
        {
            *a_dst = PackValue(a_event->GetForm_532a10(memberIndex), *a_vm);
        }
    };

    // Packs a keyword.
    class KeywordStoryEventArgConverter : public StoryEventMemberConverter
    {
    public:
        using StoryEventMemberConverter::StoryEventMemberConverter;

        void operator()(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, BSScript::Variable* a_dst) const
        {
            *a_dst = PackValue(a_event->GetKeyword_532a40(memberIndex), *a_vm);
        }
    };

    // Packs a number.
    class UIntStoryEventArgConverter : public StoryEventMemberConverter
    {
    public:
        using StoryEventMemberConverter::StoryEventMemberConverter;

        void operator()(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, BSScript::Variable* a_dst) const
        {
            *a_dst = PackValue(a_event->GetValue_532a30(memberIndex), *a_vm);
        }
    };

    // Packs the name of an actor value, or a fixed text when the number names none.
    class ActorValueStoryEventArgConverter : public StoryEventMemberConverter
    {
    public:
        using StoryEventMemberConverter::StoryEventMemberConverter;

        void operator()(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, BSScript::Variable* a_dst) const
        {
            const std::uint32_t actorValue = a_event->GetValue_532a30(memberIndex);
            BSFixedString name(g_text198d6a8);
            if (actorValue < kActorValueCount) {
                const char* const text = GetActorValueName_4430e0(actorValue);
                if (text) {
                    name = text;
                }
            }
            *a_dst = PackValue(name, *a_vm);
        }

        static constexpr std::uint32_t kActorValueCount = 164;
    };

    // The arguments of one story event; count of the six converters are used.
    template <class C0, class C1 = EmptyStoryEventArgConverter, class C2 = EmptyStoryEventArgConverter, class C3 = EmptyStoryEventArgConverter,
              class C4 = EmptyStoryEventArgConverter, class C5 = EmptyStoryEventArgConverter>
    class StoryEventArguments : public BSScript::IFunctionArguments
    {
    public:
        // The codes name the members of the event; an argument that is not used has none.
        StoryEventArguments(const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm, const char* a_code0,
                            const char* a_code1 = nullptr, const char* a_code2 = nullptr, const char* a_code3 = nullptr,
                            const char* a_code4 = nullptr, const char* a_code5 = nullptr) :
            converter0(a_event, a_code0),
            converter1(a_event, a_code1),
            converter2(a_event, a_code2),
            converter3(a_event, a_code3),
            converter4(a_event, a_code4),
            converter5(a_event, a_code5),
            event(a_event),
            vm(a_vm),
            count(0)
        {
            if (C0::kIsUsed) {
                ++count;
            }
            if (C1::kIsUsed) {
                ++count;
            }
            if (C2::kIsUsed) {
                ++count;
            }
            if (C3::kIsUsed) {
                ++count;
            }
            if (C4::kIsUsed) {
                ++count;
            }
            if (C5::kIsUsed) {
                ++count;
            }
        }

        // Packs the used arguments in order. Always returns true.
        bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override
        {
            const AutoMemContext context(kScriptEventContext);
            ResizeScriptValues_9d5630(a_dst, count);
            converter0(event, vm, &ScriptValues(a_dst)[0]);
            if (count > 1) {
                converter1(event, vm, &ScriptValues(a_dst)[1]);
            }
            if (count > 2) {
                converter2(event, vm, &ScriptValues(a_dst)[2]);
            }
            if (count > 3) {
                converter3(event, vm, &ScriptValues(a_dst)[3]);
            }
            if (count > 4) {
                converter4(event, vm, &ScriptValues(a_dst)[4]);
            }
            if (count > 5) {
                converter5(event, vm, &ScriptValues(a_dst)[5]);
            }
            return true;
        }

        C0 converter0;
        C1 converter1;
        C2 converter2;
        C3 converter3;
        C4 converter4;
        C5 converter5;
        const BGSStoryEvent* event;
        BSScript::IVirtualMachine* vm;
        std::uint32_t count;
    };
}
