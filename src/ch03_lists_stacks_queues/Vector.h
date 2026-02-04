#pragma once
#include <algorithm>

template<typename Object>
class Vector {
    int theSize;
    int theCapacity;
    Object *objects;

public:
    static constexpr int SPACE_CAPACITY = 16;

    explicit Vector(int size = 0)
        : theSize{size}, theCapacity{size + SPACE_CAPACITY} {
        objects = new Object[theCapacity];
    }

    Vector(const Vector &newObject)
        : theSize{newObject.theSize}, theCapacity{newObject.theCapacity},
          objects{nullptr} {
        objects = new Object[theCapacity];
        for (int i = 0; i < theSize; i++) {
            // implicit dereferencing
            objects[i] = newObject.objects[i];
        }
    }

    Vector &operator=(const Vector &rhs) {
        Vector copy = rhs;
        std::swap(*this, copy);
        return *this;
    }

    ~Vector() { delete[] objects; }

    Vector(Vector &&newObject)
        noexcept : theSize{newObject.theSize}, theCapacity{newObject.theCapacity},
                   objects{newObject.objects} {
        newObject.objects = nullptr;
        newObject.theSize = 0;
        newObject.theCapacity = 0;
    }

    Vector &operator=(Vector &&rhs) noexcept {
        std::swap(theSize, rhs.theSize);
        std::swap(theCapacity, rhs.theCapacity);
        std::swap(objects, rhs.objects);
        return *this;
    }

    void resize(int newSize) {
        if (newSize > theCapacity) {
            reserve(newSize * 2);
        }
        theSize = newSize;
    }

    void reserve(const int capacity) {
        if (capacity < theSize)
            return;

        auto *newArray = new Object[capacity];
        for (int i = 0; i < theSize; i++) {
            newArray[i] = std::move(objects[i]);
        }

        theCapacity = capacity;
        std::swap(objects, newArray);
        delete[] newArray;
    }

    Object &operator[](int index) { return objects[index]; }
    const Object &operator[](int index) const { return objects[index]; }

    bool empty() const { return size() == 0; }
    int size() const { return theSize; }
    int capacity() const { return theCapacity; }

    void push_back(const Object &x) {
        if (theSize == theCapacity) {
            reserve(2 * theCapacity + 1);
        }
        objects[theSize++] = x;
    }

    void push_back(const Object &&x) {
        if (theSize == theCapacity) {
            reserve(2 * theCapacity + 1);
        }
        objects[theSize++] = std::move(x);
    }

    void pop_back() { --theSize; }

    Object &back() { return objects[theSize - 1]; }

    typedef Object *iterator;
    typedef const Object *const_iterator;

    iterator begin() { return &objects[0]; }

    const_iterator const_begin() const { return &objects[0]; }

    iterator end() { return &objects[size()]; }

    const_iterator const_end() const { return &objects[size()]; }
};
