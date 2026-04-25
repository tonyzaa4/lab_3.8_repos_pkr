#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include <string>
#include "../Lab_3.8/lists.h"
#include "../Lab_3.8/lists.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace Lab38Tests
{
    TEST_CLASS(Lab38Tests)
    {
    public:
        vector<int> ListToReviewsVector(Node* head) {
            vector<int> res;
            Node* cur = head;
            while (cur != NULL) {
                res.push_back(cur->info.reviews);
                cur = cur->next;
            }
            return res;
        }

        TEST_METHOD(TestInsertEndDoublyLinked) {
            Node* h = NULL;
            Node* t = NULL;
            insertEnd(h, t, { "AuthorA", "BookA", 10 });
            insertEnd(h, t, { "AuthorB", "BookB", 20 });

            Assert::IsNotNull(h);
            Assert::IsNotNull(t);
            Assert::AreEqual(10, h->info.reviews);
            Assert::AreEqual(20, t->info.reviews);
            Assert::IsTrue(h->next == t);
            Assert::IsTrue(t->prev == h);

            destroyList(h, t);
        }

        TEST_METHOD(TestFilterTextbooksLogic) {
            Node* h = NULL;
            Node* t = NULL;
            insertEnd(h, t, { "A", "B", 5 });
            insertEnd(h, t, { "C", "D", 50 });
            insertEnd(h, t, { "E", "F", 100 });

            Node* fh = NULL;
            Node* ft = NULL;
            filterTextbooks(h, fh, ft, 50);

            vector<int> res = ListToReviewsVector(fh);
            Assert::AreEqual((size_t)2, res.size());
            Assert::AreEqual(50, res[0]);
            Assert::AreEqual(100, res[1]);

            destroyList(h, t);
            destroyList(fh, ft);
        }
    };
}