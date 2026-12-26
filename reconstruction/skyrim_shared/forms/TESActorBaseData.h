// Source exposure: mixed (binary-analysis of the pinned image, community-headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_array, a_ptr, a_rhs, a_faction, a_flag, a_kind: GUESS(low); parameter names
// BaseFormComponent: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only class names, base chain,
// slot order and sizes are claimed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140218320.cpp:144 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// BaseFormComponent: STANDIN EXE_RTTI; class name and base from the image RTTI, 4 primary vftable slots
// sizeof BaseFormComponent 0x8: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
class BaseFormComponent
{
public:
	// BaseFormComponent::~BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0, target 0x146610
	virtual ~BaseFormComponent() {}  // 00
	// BaseFormComponent::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1, target 0x15a97c8
	virtual void InitializeDataComponent();  // 01
	// BaseFormComponent::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2, target 0x15a97c8
	virtual void ClearDataComponent();  // 02
	// BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3, target 0x145470
	virtual void CopyComponent();  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "layout");

// BGSVoiceType, TESLevItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque, only used by pointer
class BGSVoiceType;
class TESLevItem;

// TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal layout for flag check at 0x58
// A partial view of TESFaction; CrashLogger gives 0x100 bytes.
class TESFaction
{
public:
	std::uint8_t unk00[0x58];  // 00
	std::uint32_t flags;       // 58
};

// FACTION_RANK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct FACTION_RANK
{
	TESFaction* faction;    // 00
	std::int8_t rank;       // 08
	std::uint8_t unk09[7];  // 09
};
static_assert(sizeof(FACTION_RANK) == 0x10, "layout");

// ACTOR_BASE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); fields and offsets from the community header, flags kept as a plain word
struct ACTOR_BASE_DATA
{
	std::uint32_t actorBaseFlags;  // 00
	std::int16_t magickaOffset;  // 04
	std::int16_t staminaOffset;  // 06
	std::uint16_t level;  // 08
	std::uint16_t calcLevelMin;  // 0A
	std::uint16_t calcLevelMax;  // 0C
	std::uint16_t speedMult;  // 0E
	std::uint16_t baseDisposition;  // 10
	std::uint16_t templateUseFlags;  // 12
	std::int16_t healthOffset;  // 14
	std::int16_t bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "layout");

// FactionRankArray: STANDIN GUESS(low); the community BSTArray<FACTION_RANK> modelled as its three header fields, the name is a low-confidence guess
// FreeFactions: GUESS(low); releases the array storage, target 0xce0ed0
struct FactionRankArray;
void FreeFactions(FactionRankArray* a_array);

struct FactionRankArray
{
	// Clear: GUESS(low); frees the storage when there is any and empties the array
	void Clear()
	{
		if (_data) {
			FreeFactions(this);
			_size = 0;
		}
	}

	// iterator, begin, end: GUESS(low); a checked array iterator, null for an empty array
	struct iterator
	{
		FACTION_RANK* ptr;
		iterator(FACTION_RANK* a_ptr) : ptr(a_ptr) {}
		~iterator() {}
		bool operator!=(const iterator& a_rhs) const { return a_rhs.ptr != ptr; }
		iterator& operator++() { ++ptr; return *this; }
		FACTION_RANK* operator->() const { return ptr; }
	};

	iterator begin() const
	{
		return iterator(_size == 0 ? nullptr : static_cast<FACTION_RANK*>(_data));
	}

	iterator end() const
	{
		return iterator(_size == 0 ? nullptr : (static_cast<FACTION_RANK*>(_data) + _size));
	}

	void* _data;  // 00
	std::uint32_t _capacity;  // 08
	std::uint32_t unk0C;  // 0C
	std::uint32_t _size;  // 10
	std::uint32_t unk14;  // 14
};
static_assert(sizeof(FactionRankArray) == 0x18, "layout");

// TESActorBaseData: EXE_RTTI; class name and base from the image RTTI, 9 primary vftable slots
// sizeof TESActorBaseData 0x58: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
class TESActorBaseData : public ::BaseFormComponent
{
public:
	// TESActorBaseData::~TESActorBaseData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0, target 0x1de460, inherited name
	~TESActorBaseData() override;  // 00
	// TESActorBaseData::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1, target 0x1dc5e0, inherited name
	void InitializeDataComponent() override;  // 01
	// TESActorBaseData::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2, target 0x1dc630, inherited name
	void ClearDataComponent() override;  // 02
	// TESActorBaseData::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3, target 0x1dc660, inherited name
	void CopyComponent() override;  // 03
	// TESActorBaseData::CopyFromTemplateForms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 4, target 0x1de580
	virtual void CopyFromTemplateForms();  // 04
	// TESActorBaseData::GetIsGhost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5, target 0x1de5d0
	virtual bool GetIsGhost() const;  // 05
	// TESActorBaseData::GetInvulnerable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 6, target 0x1de5c0
	virtual bool GetInvulnerable() const;  // 06
	// TESActorBaseData::Unk_07: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 7, target 0x1de5e0
	virtual bool Unk_07();  // 07
	// TESActorBaseData::GetVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 8, target 0x1de5f0
	virtual BGSVoiceType* GetVoiceType();  // 08

	// Function1dd650: GUESS(low); searches factions for a matching entry
	std::int8_t Function1dd650(const TESFaction* a_faction, bool a_flag) const;
	// Function1dddd0, a_kind: GUESS(low); calls a function chosen by a_kind (none for a kind above 2) for each faction that is set, except those for which the rank search in the player's base gives -1
	void Function1dddd0(std::uint32_t a_kind) const;  // compared: 0x1dddd0

		// actorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	ACTOR_BASE_DATA actorData;  // 08
	// deathItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	TESLevItem* deathItem;  // 20
	// voiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	BGSVoiceType* voiceType;  // 28
	// baseTemplateForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); held as an opaque pointer
	void* baseTemplateForm;  // 30
	// unk38: GUESS(low); the community header declares TESForm** templateForms here, the target stores a dword
	std::uint32_t unk38;  // 38
	// unk3C: GUESS(low); upper half of the community templateForms pointer
	std::uint32_t unk3C;  // 3C
	// factions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTArray<FACTION_RANK> in the community header
	FactionRankArray factions;  // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "layout");
