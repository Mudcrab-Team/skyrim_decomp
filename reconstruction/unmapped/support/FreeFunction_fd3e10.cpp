// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the lookup in the cache follows REntryCache::Find in bssystem/EntryDBBase_20bd20.h (this project)
// SPDX-License-Identifier: CC0-1.0
// 0xfd3e10 GetDBID_fd3e10
// Adapted bodies: none
#include "FreeFunction_fd3e10.h"

// Gives the identifier of the texture with this path. Returns false when neither the cache nor a resource location knows it.
bool GetDBID_fd3e10(const char* a_path, BSResource::ID& a_id)
{
    bool found = false;
    TexturePath path;
    path.name = PrepareTexturePath(path.buffer, sizeof(path.buffer), a_path, g_textureFolder);
    TextureFileID name(path.name);
    std::uint32_t state = GetState_fd3e10(g_textureDatabase->cache, name);
    if (state == kMissing_fd3e10) {
        BSResource::LockedLocationCursor locations;
        if (HasFile_ec8eb0(&locations.cursor, &name)) {
            state = TextureCacheEntry::kStateNew;
        }
    }
    if (state != kMissing_fd3e10) {
        a_id.dir = name.dir;
        a_id.SetFileKey(name.FileKey());
        found = true;
    }
    return found;
}
