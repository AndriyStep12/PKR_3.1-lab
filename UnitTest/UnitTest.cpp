#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

struct Node31 {
    int data;
    Node31* p1;
    Node31* p2;
    Node31(int val) : data(val), p1(nullptr), p2(nullptr) {}
};

struct Node32 {
    int data;
    Node32* next;
    Node32(int val) : data(val), next(nullptr) {}
};
namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
        TEST_METHOD(TestLab3_1_DeleteNodes)
        {
            Node31* n1 = new Node31(1);
            Node31* n2 = new Node31(2);
            Node31* n3 = new Node31(3);
            Node31* n4 = new Node31(4);
            Node31* n5 = new Node31(5);

            n1->p1 = n2; n1->p2 = n3;
            n2->p1 = n3; n2->p2 = n4;
            n3->p1 = n4; n3->p2 = n5;
            n4->p1 = n5;

            n1->p2 = nullptr;
            n2->p1 = nullptr;
            n2->p2 = n5;

            delete n3;
            delete n4;

            Assert::IsNull(n1->p2);
            Assert::IsNull(n2->p1);
            Assert::IsTrue(n2->p2 == n5);
            Assert::AreEqual(5, n5->data);

            delete n1; delete n2; delete n5;
        }
	};
}
