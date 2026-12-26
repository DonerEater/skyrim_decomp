// Source exposure: mixed (the pinned image listing; momusdigital/f4_decomp@ac7151ed, opened for an earlier draft of this function; no text of it stands here).
// Code origin: original; one explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// a_lhs, a_rhs: GUESS(low)
// StdSetStringa79ef0: GUESS(low); the comparison of a standard set of strings (the node's size and value show the element); how it orders is not known.
#pragma once

#include <set>
#include <string>

// The set's comparison, which the compared function never calls; declared only.
struct StdSetStringa79ef0
{
    bool operator()(const std::string& a_lhs, const std::string& a_rhs) const;
};
