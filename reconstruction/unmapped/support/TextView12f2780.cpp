// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f2780 TextView12f2780::TextView12f2780
// Adapted bodies: none
#include "TextView12f2780.h"

// Shows the text of the buffer.
TextView12f2780::TextView12f2780(const TextBuffer12f2780& a_buffer) :
    TextView12f2780(a_buffer.GetData(), a_buffer.GetSize())
{
}
