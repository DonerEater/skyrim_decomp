// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd70bc0 Functiond70bc0
// Adapted bodies: none
#include "FreeFunction_d70bc0.h"

// Prepends a localized or ASCII sign character to the formatter buffer.
void Functiond70bc0(Formatter_d70bc0* a_self, bool a_negative, bool a_showPlus)
{
	if (a_self->parent08 && a_self->parent08->locale20) {
		LocaleChars_d70bc0* const chars = a_self->parent08->locale20->GetLocaleChars();
		if (a_negative) {
			a_self->cursor28 = PrependChar_d70bc0(&a_self->buffer48, a_self->cursor28, chars->minusChar24);
		} else if (a_showPlus) {
			a_self->cursor28 = PrependChar_d70bc0(&a_self->buffer48, a_self->cursor28, chars->plusChar20);
		}
	} else if (a_negative) {
		*--a_self->cursor28 = '-';
	} else if (a_showPlus) {
		*--a_self->cursor28 = '+';
	}
}
