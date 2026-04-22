#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12.1/lab12.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

        TEST_METHOD(TestCreateStructure)
        {
            Elem* p = createStructure();

            Assert::IsNotNull(p);

            Assert::IsNotNull(p->link1);

            Assert::IsNotNull(p->link1->link1);

            Assert::IsNotNull(p->link1->link1->link2);

            Assert::IsTrue(
                p->link1->link1 ==
                p->link1->link1->link2->link1
            );

            Assert::IsTrue(
                p ==
                p->link1->link1->link2->link2
            );

            deleteStructure(p);
        }
	};
}