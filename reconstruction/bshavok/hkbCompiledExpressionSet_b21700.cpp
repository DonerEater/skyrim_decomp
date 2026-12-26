// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbCompiledExpressionSet_b21700::GetNextFunctionOperatorToken.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb21700 hkbCompiledExpressionSet_b21700::GetNextFunctionOperatorToken
// CI hash: 0xb21700 ?GetNextFunctionOperatorToken@hkbCompiledExpressionSet_b21700@@QEAA_NAEBVhkStringBuf_b21700@@AEAUToken_b21700@@AEAH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_5_o2.cpp:235
// Adapted bodies: hkbCompiledExpressionSet_b21700::GetNextFunctionOperatorToken.
// CrashLogger lists 0xb21700 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "hkbCompiledExpressionSet_b21700.h"

// Compares the text at a_index with every operator name; blanks after the name are skipped, and an operand must not follow directly.
bool hkbCompiledExpressionSet_b21700::GetNextFunctionOperatorToken(const hkStringBuf_b21700& a_expression, Token_b21700& a_token, int& a_index)
{
    a_token.type = kOperatorToken;
    for (int i = 0; i < kFunctionOperatorCount; i++) {
        const char* found = FindText_b21700(a_expression.data + a_index, g_functionOperators_b21700[i].name);
        if (found && found == a_expression.data + a_index) {
            int next = a_index + StringLength_b21700(g_functionOperators_b21700[i].name);
            while (next < a_expression.GetLength() && a_expression.data[next] == ' ') {
                next++;
            }
            if (!IsNextCharacterOperand(a_expression, next)) {
                a_token.operation = g_functionOperators_b21700[i].operation;
                a_index = next;
                return true;
            }
        }
    }
    return false;
}
