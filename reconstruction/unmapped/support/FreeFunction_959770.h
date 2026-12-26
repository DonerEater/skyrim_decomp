// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function959770, SaveLoad_959770, PlayerVTag_959770, PlayerVBlock_959770, Player_959770, MoviePtr_959770, Menu_959770, GFxValue_959770, InvokeArgsBase_959770, InvokeArgs_959770, g_dataHandler219ded8, g_saveLoad3223e18, g_player_959770, g_mgr32309c8, g_mgr21a05f8, g_menu3258220, g_invokeName197bb38, HasMods_1c1040, Call_69fa00, Call_1bec90, Call_1c2170, Call_1b7260, Call_7371a0, Call_208cc0, Call_eb73b0, Invoke_117a9d0, SetFlag0, Slot101, get, GetValues, PlayerSlot00, PlayerSlot01, PlayerSlot02, PlayerSlot03, PlayerSlot04, PlayerSlot05, PlayerSlot06, PlayerSlot07, PlayerSlot08, PlayerSlot09, PlayerSlot0A, PlayerSlot0B, PlayerSlot0C, PlayerSlot0D, PlayerSlot0E, PlayerSlot0F, flags340, ptr, movie10, state68, objectInterface, type, value, args, count, unk00, unk08, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, a_obj, a_set, a_flag, a_movie, a_name, a_args, a_params: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveLoad_959770
{
    void SetFlag0(bool a_set)
    {
        if (a_set) {
            flags340 |= 1u;
        } else {
            flags340 &= ~1u;
        }
    }

    std::uint64_t unk00[0x68];  // 000..33F
    std::uint32_t flags340;     // 340
};
static_assert(offsetof(SaveLoad_959770, flags340) == 0x340, "SaveLoad_959770::flags340 offset");

template <std::size_t N>
struct PlayerVTag_959770
{
};

template <std::size_t N>
class PlayerVBlock_959770 : public PlayerVBlock_959770<N - 1>
{
public:
    virtual void PlayerSlot00(PlayerVTag_959770<N>);
    virtual void PlayerSlot01(PlayerVTag_959770<N>);
    virtual void PlayerSlot02(PlayerVTag_959770<N>);
    virtual void PlayerSlot03(PlayerVTag_959770<N>);
    virtual void PlayerSlot04(PlayerVTag_959770<N>);
    virtual void PlayerSlot05(PlayerVTag_959770<N>);
    virtual void PlayerSlot06(PlayerVTag_959770<N>);
    virtual void PlayerSlot07(PlayerVTag_959770<N>);
    virtual void PlayerSlot08(PlayerVTag_959770<N>);
    virtual void PlayerSlot09(PlayerVTag_959770<N>);
    virtual void PlayerSlot0A(PlayerVTag_959770<N>);
    virtual void PlayerSlot0B(PlayerVTag_959770<N>);
    virtual void PlayerSlot0C(PlayerVTag_959770<N>);
    virtual void PlayerSlot0D(PlayerVTag_959770<N>);
    virtual void PlayerSlot0E(PlayerVTag_959770<N>);
    virtual void PlayerSlot0F(PlayerVTag_959770<N>);
};

template <>
class PlayerVBlock_959770<0>
{
public:
    virtual ~PlayerVBlock_959770();  // slot 0
};

class Player_959770 : public PlayerVBlock_959770<16>
{
public:
    virtual void Slot101();  // +0x808 (slot 257)
};

struct MoviePtr_959770
{
    void* get() const { return ptr; }

    void* ptr;  // 00
};

struct Menu_959770
{
    std::uint64_t   unk00;    // 00
    std::uint64_t   unk08;    // 08
    MoviePtr_959770 movie10;  // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::uint64_t unk30;    // 30
    std::uint64_t unk38;    // 38
    std::uint64_t unk40;    // 40
    std::uint64_t unk48;    // 48
    std::uint64_t unk50;    // 50
    std::uint64_t unk58;    // 58
    std::uint64_t unk60;    // 60
    std::uint32_t state68;  // 68
};
static_assert(offsetof(Menu_959770, movie10) == 0x10, "Menu_959770::movie10 offset");
static_assert(offsetof(Menu_959770, state68) == 0x68, "Menu_959770::state68 offset");

struct GFxValue_959770
{
    GFxValue_959770();   // callee at 0x575550
    ~GFxValue_959770();  // callee at 0x575960

    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    std::uint64_t value;            // 10
};
static_assert(offsetof(GFxValue_959770, value) == 0x10, "GFxValue_959770::value offset");
static_assert(sizeof(GFxValue_959770) == 0x18, "GFxValue_959770 size");

class InvokeArgsBase_959770
{
public:
    virtual ~InvokeArgsBase_959770() {}  // callee at 0x904670
    virtual std::uint32_t GetValues(GFxValue_959770** a_params) = 0;
};

class InvokeArgs_959770 : public InvokeArgsBase_959770
{
public:
    InvokeArgs_959770() : count(1u) {}
    std::uint32_t GetValues(GFxValue_959770** a_params) override;

    GFxValue_959770 args[1];  // 08
    std::uint32_t   count;    // 20
};
static_assert(offsetof(InvokeArgs_959770, args) == 0x08, "InvokeArgs_959770::args offset");
static_assert(offsetof(InvokeArgs_959770, count) == 0x20, "InvokeArgs_959770::count offset");

extern void*            g_dataHandler219ded8;  // 0x219ded8
extern SaveLoad_959770* g_saveLoad3223e18;     // 0x3223e18
extern Player_959770*   g_player_959770;       // 0x3230778
extern void*            g_mgr32309c8;          // 0x32309c8
extern void*            g_mgr21a05f8;          // 0x21a05f8
extern Menu_959770*     g_menu3258220;         // 0x3258220
extern const char       g_invokeName197bb38[]; // 0x197bb38

std::uint32_t HasMods_1c1040(void* a_obj);                                               // callee at 0x1c1040
void          Call_69fa00(Player_959770* a_obj);                                         // callee at 0x69fa00
void          Call_1bec90(void* a_obj, bool a_flag);                                     // callee at 0x1bec90
void          Call_1c2170(void* a_obj);                                                  // callee at 0x1c2170
void          Call_1b7260(void* a_obj);                                                  // callee at 0x1b7260
void          Call_7371a0(void* a_obj);                                                  // callee at 0x7371a0
void          Call_208cc0(void* a_obj);                                                  // callee at 0x208cc0
void          Call_eb73b0();                                                             // callee at 0xeb73b0
void          Invoke_117a9d0(void* a_movie, const char* a_name, InvokeArgsBase_959770& a_args);  // callee at 0x117a9d0

void Function959770();  // compared: 0x959770
