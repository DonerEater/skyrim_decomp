// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ec100, Node5ec100, ListOwner5ec100, BeginCount5ec100, SaveItem5ec100, EndCount5ec100, SaveDataEndian5ec100, item00, next08, selected10, FindSelectedIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node5ec100
{
    void* item00;
    Node5ec100* next08;
};
static_assert(offsetof(Node5ec100, item00) == 0x00, "Node5ec100::item00 offset");
static_assert(offsetof(Node5ec100, next08) == 0x08, "Node5ec100::next08 offset");
static_assert(sizeof(Node5ec100) == 0x10, "Node5ec100 size");

struct ListOwner5ec100 : Node5ec100
{
    void** selected10;

    // Returns the 16-bit index of *a_selected in this linked list, or 0 if not found.
    std::int16_t FindSelectedIndex(void* const* a_selected) const
    {
        std::int16_t index = 0;
        const Node5ec100* cur = this;
        do {
            Node5ec100* next = cur->next08;
            if (next == nullptr && cur->item00 == nullptr) {
                break;
            }
            if (*a_selected == cur->item00) {
                return index;
            }
            ++index;
            cur = next;
        } while (cur != nullptr);
        return 0;
    }
};
static_assert(offsetof(ListOwner5ec100, selected10) == 0x10, "ListOwner5ec100::selected10 offset");

// Reserves a count slot in a_buf and returns its position token.
extern std::uint32_t BeginCount5ec100(void* a_buf);

// Serializes a_item into a_buf.
extern void SaveItem5ec100(void* a_item, void* a_buf);

// Backfills a_count at a_token in a_buf.
extern void EndCount5ec100(void* a_buf, std::uint32_t a_count, std::uint32_t a_token);

// Writes a_size bytes from a_data into a_buf with endianness width a_elemSize and flag a_flag.
extern void SaveDataEndian5ec100(void* a_buf, const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flag);

// Serializes all non-null list items in a_list into a_buf, backfills the count, and writes the selected item index.
void Function5ec100(const ListOwner5ec100* a_list, void* a_buf);
