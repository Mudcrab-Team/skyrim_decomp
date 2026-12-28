// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing; what is labelled there in the included bscore/BSSimpleList.h, bsscript/ScriptVariable_387520.h and skyrim_shared/refs/Hazard.h; fo4-private through the included string header; further sibling resemblances named in the header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies are named in the .cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34a4e0 ScriptCompiler::CompileLine
// CI hash: 0x34a4e0 ?CompileLine@ScriptCompiler@@QEAA_NPEAVScript@@PEAVScriptCompileData@@PEAUSCRIPT_LINE@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_b_f4.cpp:14
// Adapted bodies: ScriptCompiler::CompileLine with its parts ScriptCompiler::ExpandExpression and SCRIPT_LINE::SetRemainder, ScriptCompiler::GetFunction, ScriptCompiler::IsSeparator (as SkipWhiteSpace), SCRIPT_LINE::SCRIPT_LINE and SCRIPT_WORD::SCRIPT_WORD, from src/f4staging/f4blk_1404e0000_b_f4.cpp (0x1404eb9d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; ScriptCompiler::CountBlockLines (the sibling's name), from the merged bsscript/FreeFunction_34b7f0.cpp, itself adapted from that sibling.
#include "ScriptCompiler_34a4e0.h"

#include <cstring>

// From the C runtime library; declared by hand, as in the merged units.
extern "C" __declspec(dllimport) int tolower(int a_character);

// Where the output of the open block begins, or zero outside a block.
// g_blockStart31dfc20: GUESS(low)
static std::uint32_t g_blockStart31dfc20;  // data at 0x31dfc20

// Compiles one line of a script into its output and, unless it declares a variable, puts that output behind what is there
// already. Returns false when the line cannot be compiled and reports why. Two cases fail without a message from here: an if or
// elseif without an expression, and parameters that the compile function of a command or of a kind of block refuses.
bool ScriptCompiler::CompileLine(Script* a_script, ScriptCompileData* a_data, SCRIPT_LINE* a_line)
{
    SCRIPT_WORD word;
    CExpression converter;
    char        buffer[512];

    a_line->outputSize = 0;
    a_line->offset = 0;
    switch (a_line->expression) {
    case kBegin:
        if (GetNextWord(a_data, &word, a_line->line, a_line->offset, false, false)) {
            int  i;
            bool found = false;
            for (i = 0; i < 36; ++i) {
                if (!_stricmp(g_blockTypes20985e0[i].functionName, word.text) || !_stricmp(g_blockTypes20985e0[i].shortName, word.text)) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                ScriptError(a_data, g_invalidBlockType183b548);
                return false;
            }
            *reinterpret_cast<std::uint16_t*>(&a_line->output[a_line->outputSize]) = g_blockTypes20985e0[i].output;
            a_line->outputSize += 2;
            if (CountBlockLines(a_data, a_line->lineNumber) == -1) {
                ScriptError(a_data, g_mismatchedBlock183b500);
                return false;
            }
            *reinterpret_cast<std::uint32_t*>(&a_line->output[a_line->outputSize]) = kOpenBlockMarker;
            g_blockStart31dfc20 = a_line->outputSize + a_data->outputOffset;
            a_line->outputSize += 4;
            SCRIPT_FUNCTION* block = GetFunction(i, true);
            // NOTE: original tests the answer here too, as for a command: GetFunction can answer null, which it does for a code
            // that names no command. CompileLine of Fallout 4 holds the same test (the f4_decomp source named above).
            if (block) {
                if (block->referenceFunction && a_data->isQuestScript) {
                    ScriptError(a_data, g_questScriptBlock183b520);
                    return false;
                }
                // These two locals are named after the members they copy, which the header labels.
                SCRIPT_PARAMETER* params = block->params;
                if (params) {
                    SCRIPT_FUNCTION::Compile_t* compile = block->compileFunction;
                    std::uint16_t               numParams = block->numParams;
                    SCRIPT_LINE                 line;
                    line.SetRemainder(*a_line);
                    if (!compile(numParams, params, &line, a_data)) {
                        return false;
                    }
                    CopyBytes(&a_line->output[a_line->outputSize], line.output, line.outputSize);
                    a_line->outputSize += line.outputSize;
                }
            }
            // NOTE: original tests the place again here: the block's own compile function has run in between, and the length
            // is filled in only while a block is open. CompileLine of Fallout 4 holds the same test (the source named above).
            if (g_blockStart31dfc20) {
                *reinterpret_cast<std::uint32_t*>(&a_line->output[g_blockStart31dfc20 - a_data->outputOffset]) = a_line->outputSize + a_data->outputOffset;
            }
        } else {
            ScriptError(a_data, g_missingBlockType183b580);
            return false;
        }
        break;
    case kEnd:
        if (g_blockStart31dfc20) {
            // The place of the marker, behind the head of its line, holds where the block began; it gets the length of the block.
            *reinterpret_cast<std::uint32_t*>(&a_data->code[g_blockStart31dfc20 + kLineHeadSize]) =
                a_data->outputOffset - *reinterpret_cast<std::uint32_t*>(&a_data->code[g_blockStart31dfc20 + kLineHeadSize]);
            g_blockStart31dfc20 = 0;
        } else {
            ScriptError(a_data, g_blockNotStored183b5b8);
            return false;
        }
        break;
    case kShort:
    case kLong:
    case kFloat:
    case kReference:
        if (GetNextWord(a_data, &word, a_line->line, a_line->offset, false, false)) {
            if (!IsValidVariableName(word.text)) {
                ScriptError(a_data, g_invalidVariableName183b5f8, word.text);
                return false;
            }
            ScriptVariable* newVariable = new ScriptVariable;
            newVariable->isInteger = a_line->expression != kFloat && a_line->expression != kReference;
            newVariable->name.Set(word.text, 0);
            if (!a_script->FindVariable(newVariable->name.QString(), &newVariable->id)) {
                a_data->variableCount++;
                newVariable->id = a_data->variableCount;
            }
            BSSimpleList<ScriptVariable*>* node = &a_data->variables;
            while (node->m_pkNext) {
                node = node->m_pkNext;
            }
            if (node->m_item) {
                node->m_pkNext = new BSSimpleList<ScriptVariable*>(newVariable);
            } else {
                node->m_item = newVariable;
            }
            if (a_line->expression == kReference) {
                word.variable = newVariable->id;
                a_data->GetReferencedObject(&word, true, false);
            }
        } else {
            ScriptError(a_data, g_missingDeclarationName183b630);
            return false;
        }
        break;
    case kSet:
        if (!GetNextWord(a_data, &word, a_line->line, a_line->offset, true, true)) {
            ScriptError(a_data, g_missingSetName183b660);
            return false;
        }
        if (word.variableType != 0 && word.variableType != 'X') {
            SCRIPT_WORD to;
            GetNextWord(a_data, &to, a_line->line, a_line->offset, false, false);
            if (tolower(to.text[0]) == 't' && tolower(to.text[1]) == 'o') {
                if (word.reference > 0) {
                    if (word.variableType == 'G') {
                        a_line->output[a_line->outputSize++] = 'G';
                    } else {
                        a_line->output[a_line->outputSize++] = 'r';
                    }
                    *reinterpret_cast<std::uint16_t*>(&a_line->output[a_line->outputSize]) = static_cast<std::uint16_t>(word.reference);
                    a_line->outputSize += 2;
                }
                if (word.variable > 0) {
                    a_line->output[a_line->outputSize] = word.variableType;
                    a_line->outputSize++;
                    *reinterpret_cast<std::uint16_t*>(&a_line->output[a_line->outputSize]) = static_cast<std::uint16_t>(word.variable);
                    a_line->outputSize += 2;
                }
                std::uint32_t position = a_line->offset;
                if (!CheckParentheses(a_line->line, position)) {
                    ScriptError(a_data, g_setParentheses183b6d0);
                    return false;
                }
                while (IsSeparator(a_line->line[position])) {
                    ++position;
                    a_line->offset = position;
                }
                std::memset(buffer, 0, sizeof(buffer));
                std::uint32_t length = 0;
                if (!ExpandExpression(a_data, a_line, &a_line->line[position], buffer, length)) {
                    ScriptError(a_data, g_missingSetExpression183b708);
                    return false;
                }
                char* postfix = converter.InfixToPostfix(buffer, length);
                if (converter.error != 0) {
                    ScriptError(a_data, g_postfixError183b740);
                    return false;
                }
                *reinterpret_cast<std::uint16_t*>(&a_line->output[a_line->outputSize]) = static_cast<std::uint16_t>(length);
                a_line->outputSize += 2;
                CopyBytes(&a_line->output[a_line->outputSize], postfix, length);
                a_line->outputSize += length;
            } else {
                ScriptError(a_data, g_missingTo183b6a0);
                return false;
            }
        } else {
            ScriptError(a_data, g_unknownVariable183b688, word.text);
            return false;
        }
        break;
    case kIf:
    case kElseIf: {
        std::uint32_t position = 0;
        if (!CheckParentheses(a_line->line, 0)) {
            ScriptError(a_data, g_mismatchedParentheses183b758);
            return false;
        }
        while (IsSeparator(a_line->line[position])) {
            ++position;
        }
        std::memset(buffer, 0, sizeof(buffer));
        std::uint32_t length = 0;
        if (!ExpandExpression(a_data, a_line, &a_line->line[position], buffer, length)) {
            return false;
        }
        char* postfix = converter.InfixToPostfix(buffer, length);
        if (converter.error != 0) {
            ScriptError(a_data, g_expressionErrors207e448[converter.error]);
            return false;
        }
        int lines = CountIfLines(a_data, a_line);
        if (lines == -1) {
            ScriptError(a_data, g_mismatchedIf183b770);
            return false;
        }
        *reinterpret_cast<std::uint16_t*>(&a_line->output[a_line->outputSize]) = static_cast<std::uint16_t>(lines);
        a_line->outputSize += 2;
        *reinterpret_cast<std::uint16_t*>(&a_line->output[a_line->outputSize]) = static_cast<std::uint16_t>(length);
        a_line->outputSize += 2;
        CopyBytes(&a_line->output[a_line->outputSize], postfix, length);
        a_line->outputSize += length;
        break;
    }
    case kElse: {
        int lines = CountIfLines(a_data, a_line);
        if (lines == -1) {
            ScriptError(a_data, g_mismatchedIf183b770);
            return false;
        }
        *reinterpret_cast<std::uint16_t*>(&a_line->output[a_line->outputSize]) = static_cast<std::uint16_t>(lines);
        a_line->outputSize += 2;
        break;
    }
    case kEndIf:
    case kReferencedObject:
    case kScriptName:
    case kReturn:
        break;
    default: {
        SCRIPT_FUNCTION* function = GetFunction(a_line->expression, false);
        if (!function) {
            ScriptError(a_data, g_unknownFunction183b790, a_line->expression);
            return false;
        }
        if (function->referenceFunction && a_data->isQuestScript && a_line->refObjectIndex == 0) {
            ScriptError(a_data, g_referenceRequired183b7b0);
            return false;
        }
        if (function->referenceFunction && a_line->refObjectIndex != 0) {
            SCRIPT_REFERENCED_OBJECT* object = a_data->GetReferencedObject(a_line->refObjectIndex);
            if (!dynamic_cast<TESObjectREFR*>(object->form) && object->variableID == 0) {
                ScriptError(a_data, g_invalidReference183b7f0, object->editorID.QString());
                return false;
            }
        }
        if (function->params) {
            SCRIPT_FUNCTION::Compile_t* compile = function->compileFunction;
            if (!compile(function->numParams, function->params, a_line, a_data)) {
                return false;
            }
        }
        break;
    }
    }
    if (a_line->expression != kShort && a_line->expression != kLong && a_line->expression != kFloat && a_line->expression != kReference) {
        if (a_line->outputSize + 10 + a_data->outputOffset >= 0x4000) {
            ScriptError(a_data, g_scriptTooLong183b868);
            return false;
        }
        if (a_line->refObjectIndex > 0) {
            *reinterpret_cast<std::uint16_t*>(&a_data->code[a_data->outputOffset]) = kReferencedObject;
            a_data->outputOffset += 2;
            *reinterpret_cast<std::uint16_t*>(&a_data->code[a_data->outputOffset]) = static_cast<std::uint16_t>(a_line->refObjectIndex);
            a_data->outputOffset += 2;
        }
        *reinterpret_cast<std::uint16_t*>(&a_data->code[a_data->outputOffset]) = static_cast<std::uint16_t>(a_line->expression);
        a_data->outputOffset += 2;
        *reinterpret_cast<std::uint16_t*>(&a_data->code[a_data->outputOffset]) = static_cast<std::uint16_t>(a_line->outputSize);
        a_data->outputOffset += 2;
        CopyBytes(a_data->code + a_data->outputOffset, a_line->output, a_line->outputSize);
        a_data->outputOffset += a_line->outputSize;
    }
    return true;
}
