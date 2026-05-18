#include "entity/user.hpp"

#include <gtest/gtest.h>

#include <stdexcept>
#include <string>

namespace magic_square::entity {
namespace {

TEST(UserTest, CreatesUserWithRequiredFields) {
  // Arrange
  const std::string user_id = "user-001";
  const std::string name = "Ada Lovelace";
  const std::string email = "ada@example.com";

  // Act
  const User user(user_id, name, email);

  // Assert
  EXPECT_EQ(user_id, user.userId());
  EXPECT_EQ(name, user.name());
  EXPECT_EQ(email, user.email());
}

TEST(UserTest, RejectsBlankUserId) {
  // Arrange, Act, Assert
  EXPECT_THROW(
      User("", "Ada Lovelace", "ada@example.com"),
      std::invalid_argument);
}

TEST(UserTest, RejectsBlankName) {
  // Arrange, Act, Assert
  EXPECT_THROW(
      User("user-001", "", "ada@example.com"),
      std::invalid_argument);
}

TEST(UserTest, RejectsBlankEmail) {
  // Arrange, Act, Assert
  EXPECT_THROW(
      User("user-001", "Ada Lovelace", ""),
      std::invalid_argument);
}

TEST(UserTest, RejectsInvalidEmail) {
  // Arrange, Act, Assert
  EXPECT_THROW(
      User("user-001", "Ada Lovelace", "ada.example.com"),
      std::invalid_argument);
}

}  // namespace
}  // namespace magic_square::entity
