// Source exposure: mixed (community headers; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the sibling parts of the included bscore/BSSimpleList.h).
// Code origin: adapted from the sibling body cited in the implementation, over the list of the included bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageNode, package, node, next, previous: GUESS(low)
// PackageList, MovePackage, packages, TESPackage, a_package, a_later: from TESAIForm.h, labelled there
// BSSimpleList, AddHead, AddTail, Remove, RemoveAll, RemoveHead, m_item, m_pkNext: from bscore/BSSimpleList.h, labelled there
#pragma once

#include "TESAIForm.h"

// Every node of the list is a list itself.
using PackageNode = BSSimpleList<TESPackage*>;
