#include <gtest/gtest.h>
#include <gtest/gtest.h>

extern "C"
{
    //#include "thefile.h"
}
// fixture
class TestTemplate : public ::testing::Test
{
    protected:
       
        void SetUp() override
        {

        }
        void TearDown() override
        {

        }
};

TEST_F(TestTemplate,Test1)
{
   
}
