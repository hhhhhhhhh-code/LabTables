#ifndef SORTEDTABLEONARR_H
#define SORTEDTABLEONARR_H

#include <vector>
#include <stdexcept>
#include "ITable.h"
#include "TableRecord.h"

template <class TKey, class TVal>
class SortedTableOnArr : public ITable<TKey, TVal> {
private:
    std::vector<TableRecord<TKey, TVal> > rows;

    int FindIndex(const TKey& key) const {
        int left = 0;
        int right = (int)rows.size() - 1;

        while (left <= right) {
            int mid = (left + right) / 2;

            if (rows[mid].key == key) {
                return mid;
            }

            if (rows[mid].key < key) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return -1;
    }

    int FindInsertPosition(const TKey& key) const {
        int pos = 0;
        while (pos < (int)rows.size() && rows[pos].key < key) {
            pos++;
        }
        return pos;
    }

public:
    SortedTableOnArr() {}

    void Insert(const TKey& key, const TVal& value) override {
        if (Contains(key)) {
            throw std::runtime_error("Key already exists");
        }

        int pos = FindInsertPosition(key);

        rows.push_back(TableRecord<TKey, TVal>());

        for (int i = (int)rows.size() - 1; i > pos; i--) {
            rows[i] = rows[i - 1];
        }

        rows[pos] = TableRecord<TKey, TVal>(key, value);
    }

    void Remove(const TKey& key) override {
        int index = FindIndex(key);
        if (index == -1) {
            throw std::runtime_error("Key not found");
        }

        for (int i = index; i < (int)rows.size() - 1; i++) {
            rows[i] = rows[i + 1];
        }

        rows.pop_back();
    }

    bool Contains(const TKey& key) const override {
        return FindIndex(key) != -1;
    }

    TVal& Find(const TKey& key) override {
        int index = FindIndex(key);
        if (index == -1) {
            throw std::runtime_error("Key not found");
        }
        return rows[index].value;
    }

    const TVal& Find(const TKey& key) const override {
        int index = FindIndex(key);
        if (index == -1) {
            throw std::runtime_error("Key not found");
        }
        return rows[index].value;
    }

    TVal& operator[](const TKey& key) override {
        return Find(key);
    }

    int Size() const override {
        return (int)rows.size();
    }

    bool IsEmpty() const override {
        return rows.empty();
    }
};

#endif