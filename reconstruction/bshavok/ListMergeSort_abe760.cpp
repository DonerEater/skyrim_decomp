// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xabe760 ListMergeSort_abe760::Sort
// Adapted bodies: none
#include "ListMergeSort_abe760.h"

// Sorts a singly linked list in ascending pointer order via bottom-up merge sort.
ListMergeSort_abe760* ListMergeSort_abe760::Sort(ListMergeSort_abe760* a_list)
{
    if (a_list == nullptr) {
        return nullptr;
    }

    int inSize = 1;
    for (;;) {
        ListMergeSort_abe760* head = nullptr;
        int numMerges = 0;
        ListMergeSort_abe760** tail = &head;

        while (a_list != nullptr) {
            ++numMerges;
            ListMergeSort_abe760* q = a_list;
            int pSize = 0;
            for (; pSize < inSize && q != nullptr; ++pSize) {
                q = q->next;
            }

            int qSize = inSize;
            while (pSize > 0 && qSize > 0 && q != nullptr) {
                ListMergeSort_abe760* e;
                if (a_list <= q) {
                    e = a_list;
                    a_list = a_list->next;
                    --pSize;
                } else {
                    e = q;
                    q = q->next;
                    --qSize;
                }
                *tail = e;
                tail = &e->next;
            }

            while (pSize > 0) {
                *tail = a_list;
                tail = &a_list->next;
                a_list = a_list->next;
                --pSize;
            }

            while (qSize > 0 && q != nullptr) {
                *tail = q;
                tail = &q->next;
                q = q->next;
                --qSize;
            }

            a_list = q;
        }

        *tail = nullptr;
        if (numMerges <= 1) {
            return head;
        }
        a_list = head;
        inSize *= 2;
    }
}
