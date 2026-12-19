// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the community body named below and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x117b440 AddCallbackVisitor::Process
// Adapted bodies: AddCallbackVisitor::Process, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/AddCallbackVisitor.cpp:11 (MIT); the hash call is spelled
// out to the listing's string-length hash. NodeRef::NodeRef and GPtr::GPtr, treated as adapted: shaped like GHashNode::NodeRef and GPtr::GPtr
// (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashNode.h:17, include/RE/G/GPtr.h:12, MIT).
#include "AddCallbackVisitor_117b440.h"

// Registers one handler method under its name in the delegate's callback table.
void AddCallbackVisitor::Process(const GString& a_methodName, FxDelegateHandler::CallbackFn* a_method)
{
    FxDelegate::CallbackDefn definition;
    definition.handler.reset(handler);
    definition.callback = a_method;
    hash->Add(a_methodName, definition);
}
