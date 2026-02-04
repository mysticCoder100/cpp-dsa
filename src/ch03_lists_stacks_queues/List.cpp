#include "Vector.h"
#include "List.h"
#include "ch03.h"
#include <iostream>
#include <list>
#include <vector>

using std::cout;
using std::endl;

namespace Exercise {
    void printLots(const std::vector<int> &l, const std::vector<int> &p) {
        for (auto &i: p) {
            cout << l[i - 1] << endl;
        }
    }

    void first() {
        std::vector<int> l{4, 5, 3, 41, 2, 3, 2};
        std::vector<int> p{1, 3, 5, 6};
        printLots(l, p);
    }

    void fourth() {
        std::list<int> l1{1, 2, 3, 4, 5, 6};
        std::list<int> l2{1, 3, 5, 6};

        auto start = l1.begin();
        auto start2 = l2.begin();

        while (start != l1.end() && start2 != l2.end()) {
            if (*start == *start2) {
                cout << *start << ", ";
                ++start;
                ++start2;
            } else if (*start > *start2) {
                ++start2;
            } else {
                ++start;
            }
        }
        cout << endl;
    }

    void fifth() {
        std::list<int> l1{1, 2, 3, 4, 5};
        std::list<int> l2{2, 4, 6};

        auto start = l1.begin();
        auto start2 = l2.begin();

        while (start != l1.end() && start2 != l2.end()) {
            if (*start == *start2) {
                cout << *start << ", ";
                ++start;
                ++start2;
            } else if (*start > *start2) {
                cout << *start2 << ", ";
                ++start2;
            } else {
                cout << *start << ", ";
                ++start;
            }
        }
        while (start != l1.end()) {
            cout << *start << ", ";
            ++start;
        }

        while (start2 != l2.end()) {
            cout << *start2 << ", ";
            ++start2;
        }

        cout << endl;
    }

    void sixth() {
        std::list<int> users;
        int N;
        int M;
        cout << "Enter number of users: ";
        std::cin >> N;
        cout << "Enter number of passes: ";
        std::cin >> M;
        cout << endl;

        for (int i = 1; i <= N; i++) {
            users.push_back(i);
        }

        auto itr = users.begin();

        while (users.size() > 1) {
            // perform pass
            for (int i = 0; i < M; i++) {
                ++itr;
                if (itr == users.end()) {
                    itr = users.begin();
                }
            }

            cout << *itr << ", ";

            itr = users.erase(itr);
            if (itr == users.end()) {
                itr = users.begin();
            }
        }

        cout << endl;
    }
}

namespace MyList {
    void testMyVector() {
        // creating a new Vector object.
        Vector<int> v;

        // using the copy constructor
        Vector<int> v2(v);

        v.push_back(4);
        v.push_back(8);
        v.push_back(7);

        auto itr = v.begin();
        auto itr2 = v2.begin();
        while (itr != v.end()) {
            cout << *itr << endl;
            ++itr;
        }

        while (itr2 != v2.end()) {
            cout << *itr2 << endl;
            ++itr2;
        }
        cout << "Done" << endl;
    }

    void testLIst() {
    }

    void demo() {
        testMyVector();
        testLIst();
    }

    void exercises() {
        // Exercise::first();
        // Exercise::fourth();
        // Exercise::fifth();
        Exercise::sixth();
    }
} // namespace MyList
