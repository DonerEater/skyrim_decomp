// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// GWaitable, GAcquireInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the offset of the second base is observed
// GWaitable::Functiond760b0, GWaitable::unk08: GUESS(low)
// GAcquireInterface::CanAcquire: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownerd75ad0, limit, taken: GUESS(low) STANDIN; the class is not identified, both functions stand in its two tables, next to those of the merged Ownerd75ac0_d75ac0.h, whose view of the bases gives these calls no result
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// The base that other threads wait on.
class GWaitable
{
public:
    virtual ~GWaitable();  // 00
    virtual bool Functiond760b0() const;  // 01

    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(GWaitable) == 0x18, "GWaitable size");

// The base through which something is acquired.
class GAcquireInterface
{
public:
    virtual ~GAcquireInterface();  // 00
    virtual bool CanAcquire();  // 01
};
static_assert(sizeof(GAcquireInterface) == 0x8, "GAcquireInterface size");

// An object that can be taken a limited number of times.
class Ownerd75ad0 : public GWaitable, public GAcquireInterface
{
public:
    bool Functiond760b0() const override;  // compared: 0xd760b0
    bool CanAcquire() override;  // compared: 0xd75ad0

    std::int32_t              limit;  // 20
    std::atomic<std::int32_t> taken;  // 24
};
static_assert(offsetof(Ownerd75ad0, limit) == 0x20, "Ownerd75ad0::limit offset");
static_assert(offsetof(Ownerd75ad0, taken) == 0x24, "Ownerd75ad0::taken offset");
