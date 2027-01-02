// Source exposure: mixed (the pinned image listing; community declarations and merged headers).
// Code origin: original reconstruction from the pinned image listing; uses merged headers for LinkerProcessor, BSScrapArray, BSFixedString, ErrorLogger and AutoMemContext.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14de9a0 BSScript::LinkerProcessor::Process
// Adapted bodies: none.
#include "FreeFunction_14de9a0.h"

namespace BSScript
{
    // Links a script class and every class queued while processing it, then type-checks them.
    bool LinkerProcessor::Process(const BSFixedString& a_className)
    {
        AutoMemContext context(kScriptLinkerContext);
        bool succeeded;
        if (!loader) {
            char buffer[1024];
            FormatString(buffer, sizeof(buffer), kNoLoaderErrorFormat_14de9a0, a_className.value);
            errorHandler->PostError(buffer, ErrorLogger::Severity::kFatal);
            succeeded = false;
        } else {
            SetArrayCapacity_14de9a0(loadedParents, 16);
            objectsToTypecheck.clear();
            SetArrayCapacity_14de9a0(objectsToTypecheck, 128);
            processQueue.clear();
            SetArrayCapacity_14de9a0(processQueue, 64);
            processQueue.push_back(a_className);

            bool firstObject = true;
            do {
                BSFixedStringCS current(processQueue.back());
                processQueue.pop_back();
                loadedParents.clear();
                ProcessObject_14dece0(this, current, allowRelinking && firstObject);
                firstObject = false;
            } while (!processQueue.empty());

            TypeCheckObjects_14e1430(this);
            succeeded = true;
        }
        loadedParents.clear();
        objectsToTypecheck.clear();
        processQueue.clear();
        return succeeded;
    }
}
