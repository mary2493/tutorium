#include <gtest/gtest.h>

#include <fastq_conversion.hpp>

#include "app_test.hpp"

// To prevent issues when running multiple API tests in parallel, give each API test unique names:
struct fastq_to_fasta : public app_test
{};

TEST_F(print_test, check_out)
{
    testing::internal::CaptureStdout();
    print(2);
    print ("Hello!");
    std::string const std_out = testing::internal::GetCaptureStdout();

    std::string const expected = "2\nHello!\n"

    EXPECT_EQ(std_out, expected);
}