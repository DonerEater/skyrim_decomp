// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5d19b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActiveEffect_5d19b0
{
	std::uint8_t unk00[0x48];
	void* baseEffect48;

	float GetValue();
};

static_assert(offsetof(ActiveEffect_5d19b0, baseEffect48) == 0x48, "ActiveEffect_5d19b0::baseEffect48");

struct ActiveEffectNode_5d19b0
{
	ActiveEffect_5d19b0* item00;
	ActiveEffectNode_5d19b0* next08;
};

class VisitorBase_5d19b0
{
public:
	virtual ~VisitorBase_5d19b0() {}
	virtual std::uint32_t Visit(ActiveEffect_5d19b0* a_effect) = 0;
};

class FindEffectVisitor_5d19b0 : public VisitorBase_5d19b0
{
public:
	explicit FindEffectVisitor_5d19b0(void* a_key) :
		key08(a_key),
		found10(false)
	{
	}

	~FindEffectVisitor_5d19b0() override {}
	std::uint32_t Visit(ActiveEffect_5d19b0* a_effect) override;

	void* key08;
	bool found10;
};

static_assert(offsetof(FindEffectVisitor_5d19b0, key08) == 0x08, "FindEffectVisitor_5d19b0::key08");
static_assert(offsetof(FindEffectVisitor_5d19b0, found10) == 0x10, "FindEffectVisitor_5d19b0::found10");

class MagicTarget_5d19b0
{
public:
	virtual void Slot00() = 0;
	virtual void Slot01() = 0;
	virtual void Slot02() = 0;
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual void Slot05() = 0;
	virtual void Slot06() = 0;
	virtual ActiveEffectNode_5d19b0* GetActiveEffectList() = 0;

	void VisitEffects(VisitorBase_5d19b0& a_visitor)
	{
		ActiveEffectNode_5d19b0* node = GetActiveEffectList();
		std::uint32_t cont = (node && node->item00) ? 1u : 0u;
		while (node && cont == 1u) {
			cont = a_visitor.Visit(node->item00);
			node = node->next08;
		}
	}
};

void* ResolveMagicItem_5d19b0(void* a_key);

float Function5d19b0(MagicTarget_5d19b0* a_target, void* a_key);  // compared: 0x5d19b0
