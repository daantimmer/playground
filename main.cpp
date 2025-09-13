#include "gmock/gmock.h"
#include <ostream>

class Foo_Bar_Test : public ::testing ::Test {
public:
  Foo_Bar_Test() = default;
  ~Foo_Bar_Test() override = default;
  //   Foo_Bar_Test(const Foo_Bar_Test &) = delete;
  //   Foo_Bar_Test &operator=(const Foo_Bar_Test &) = delete;
  //   Foo_Bar_Test(Foo_Bar_Test &&) noexcept = delete;
  //   Foo_Bar_Test &operator=(Foo_Bar_Test &&) noexcept = delete;

  void SetUpTestSuite() {
    std::cout << "SetUpTestSuite"
              << ::testing::UnitTest::GetInstance()
                     ->current_test_info()
                     ->test_suite_name()
              << "::"
              << ::testing::UnitTest::GetInstance()->current_test_info()->name()
              << std::endl;
  }
  void TearDownTestSuite() {
    std::cout << "TearDownTestSuite"
              << ::testing::UnitTest::GetInstance()
                     ->current_test_info()
                     ->test_suite_name()
              << "::"
              << ::testing::UnitTest::GetInstance()->current_test_info()->name()
              << std::endl;
  }
  void SetUp() override {
    std::cout << "SetUp"
              << ::testing::UnitTest::GetInstance()
                     ->current_test_info()
                     ->test_suite_name()
              << "::"
              << ::testing::UnitTest::GetInstance()->current_test_info()->name()
              << std::endl;
  }
  void TearDown() override {
    std::cout << "TearDown"
              << ::testing::UnitTest::GetInstance()
                     ->current_test_info()
                     ->test_suite_name()
              << "::"
              << ::testing::UnitTest::GetInstance()->current_test_info()->name()
              << std::endl;
  }

private:
  void TestBody() override;
  //   static ::testing ::TestInfo *const test_info_ __attribute__((unused));

public:
  static std::vector<::testing::TestInfo *> test_info_list;
};

std::vector<::testing::TestInfo *> Foo_Bar_Test::test_info_list{};

// ::testing ::TestInfo *const Foo_Bar_Test ::test_info_ =

void Foo_Bar_Test ::TestBody() {
  std::cout << "running test: "
            << ::testing::UnitTest::GetInstance()
                   ->current_test_info()
                   ->test_suite_name()
            << "::"
            << ::testing::UnitTest::GetInstance()->current_test_info()->name()
            << std::endl;

  EXPECT_THAT(::testing::UnitTest::GetInstance()->current_test_info()->name(),
              testing::Not(testing::StrEq("Baz")));
}

int main(int argc, char **argv) {

  Foo_Bar_Test::test_info_list.push_back(
      ::testing ::internal ::MakeAndRegisterTestInfo(
          "Foo", "Bar", nullptr, nullptr,
          ::testing ::internal ::CodeLocation("/workspaces/playground/main.cpp",
                                              3),
          (::testing ::internal ::GetTestTypeId()),
          ::testing ::internal ::SuiteApiResolver<::testing ::Test>::
              GetSetUpCaseOrSuite("/workspaces/playground/main.cpp", 3),
          ::testing ::internal ::SuiteApiResolver<::testing ::Test>::
              GetTearDownCaseOrSuite("/workspaces/playground/main.cpp", 3),
          new ::testing ::internal ::TestFactoryImpl<Foo_Bar_Test>));

  Foo_Bar_Test::test_info_list.push_back(
      ::testing ::internal ::MakeAndRegisterTestInfo(
          "Foo", "Baz", nullptr, nullptr,
          ::testing ::internal ::CodeLocation("/workspaces/playground/main.cpp",
                                              4),
          (::testing ::internal ::GetTestTypeId()),
          ::testing ::internal ::SuiteApiResolver<::testing ::Test>::
              GetSetUpCaseOrSuite("/workspaces/playground/main.cpp", 4),
          ::testing ::internal ::SuiteApiResolver<::testing ::Test>::
              GetTearDownCaseOrSuite("/workspaces/playground/main.cpp", 4),
          new ::testing ::internal ::TestFactoryImpl<Foo_Bar_Test>));

  Foo_Bar_Test::test_info_list.push_back(
      ::testing ::internal ::MakeAndRegisterTestInfo(
          "Fey", "Bas", nullptr, nullptr,
          ::testing ::internal ::CodeLocation("/workspaces/playground/main.cpp",
                                              4),
          (::testing ::internal ::GetTestTypeId()),
          ::testing ::internal ::SuiteApiResolver<::testing ::Test>::
              GetSetUpCaseOrSuite("/workspaces/playground/main.cpp", 4),
          ::testing ::internal ::SuiteApiResolver<::testing ::Test>::
              GetTearDownCaseOrSuite("/workspaces/playground/main.cpp", 4),
          new ::testing ::internal ::TestFactoryImpl<Foo_Bar_Test>));

  // Since Google Mock depends on Google Test, InitGoogleMock() is
  // also responsible for initializing Google Test.  Therefore there's
  // no need for calling testing::InitGoogleTest() separately.
  testing::InitGoogleMock(&argc, argv);
  return RUN_ALL_TESTS();
}
