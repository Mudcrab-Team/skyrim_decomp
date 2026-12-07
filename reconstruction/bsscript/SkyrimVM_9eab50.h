// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction; names and declaration views as labelled.
// FormIDSet, VisitResult, WriteEntries, Entry, BucketIterator, capacity, buckets, formID, next, current, limit, Begin, End, FormIDWriter, storage, ok, SaveStorage: GUESS(low)
// GameScript::WriteFormIDToSave: GUESS(low); name from the project's original form-ID writer
// SkipEmpty: GUESS(low)
#pragma once

#include <cstdint>

// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

class SaveStorage;
namespace GameScript
{
    bool WriteFormIDToSave(SaveStorage& a_storage, std::uint32_t a_formID);
}

struct FormIDWriter
{
    SaveStorage* storage;  // 00
    bool ok;                // 08
};

enum class VisitResult : unsigned int { Stop, Continue };

class FormIDSet
{
public:
    VisitResult WriteEntries(FormIDWriter& a_writer) const;

private:
    struct Entry
    {
        std::uint32_t formID;  // 00
        Entry* next;           // 08
    };

    struct BucketIterator
    {
        Entry* current{};
        Entry* limit{};

        void SkipEmpty()
        {
            bool found = false;
            do {
                if (current >= limit) {
                    break;
                }
                auto* next = current->next;
                auto* advanced = next ? current : current + 1;
                found = next ? true : found;
                current = advanced;
            } while (!found);
        }

        void operator++()
        {
            do {
                ++current;
            } while (current < limit && !current->next);
        }
    };

    BucketIterator Begin() const
    {
        BucketIterator result{};
        auto* first = buckets;
        if (first) {
            result.limit = first + capacity;
            result.current = first;
            result.SkipEmpty();
        }
        return result;
    }

    Entry* End() const
    {
        return buckets ? buckets + capacity : nullptr;
    }

    std::uint8_t unknown00[0xC];   // 00
    std::uint32_t capacity;    // 0C
    std::uint8_t unknown10[0x18]; // 10
    Entry* buckets;           // 28
};
