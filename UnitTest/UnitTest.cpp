#include "pch.h"
#include "CppUnitTest.h"
#include "../Goods.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestDefaultConstructor)
        {
            Goods item;
            Assert::AreEqual(0.1, item.GetFirst(), 0.0001);
            Assert::AreEqual((unsigned int)1, item.GetSecond());
        }

        TEST_METHOD(TestParameterizedConstructorAndCost)
        {
            Goods item(10.5, 4);

            Assert::AreEqual(10.5, item.GetFirst(), 0.0001);
            Assert::AreEqual((unsigned int)4, item.GetSecond());

            Assert::AreEqual(42.0, item.cost(), 0.0001);
        }

        TEST_METHOD(TestSettersValidation)
        {
            Goods item;

            item.SetFirst(-5.0);
            Assert::AreEqual(0.1, item.GetFirst(), 0.0001);

            item.SetSecond(0);
            Assert::AreEqual((unsigned int)1, item.GetSecond());
        }

        TEST_METHOD(TestPrefixIncrement)
        {
            Goods item(5.5, 2);
            ++item;

            Assert::AreEqual(6.5, item.GetFirst(), 0.0001);
            Assert::AreEqual((unsigned int)2, item.GetSecond());
        }

        TEST_METHOD(TestPostfixIncrement)
        {
            Goods item(10.0, 5);
            item++;

            Assert::AreEqual(10.0, item.GetFirst(), 0.0001);
            Assert::AreEqual((unsigned int)6, item.GetSecond());
        }
    };
}