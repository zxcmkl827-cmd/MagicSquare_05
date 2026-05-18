#pragma once

#include <string>

namespace magic_square::entity {

/**
 * @brief Entity class that represents a MagicSquare user.
 */
class User {
 public:
  /**
   * @brief Creates a User instance.
   *
   * @param user_id Unique identifier for the user.
   * @param name Display name for the user.
   * @param email Email address for the user.
   * @throws std::invalid_argument If a required value is blank or the email is
   * invalid.
   */
  User(std::string user_id, std::string name, std::string email);

  /**
   * @brief Returns the user's unique identifier.
   *
   * @return User unique identifier.
   */
  [[nodiscard]] const std::string& userId() const noexcept;

  /**
   * @brief Returns the user's display name.
   *
   * @return User display name.
   */
  [[nodiscard]] const std::string& name() const noexcept;

  /**
   * @brief Returns the user's email address.
   *
   * @return User email address.
   */
  [[nodiscard]] const std::string& email() const noexcept;

 private:
  void validateRequiredFields() const;
  void validateEmail() const;

  std::string user_id_;
  std::string name_;
  std::string email_;
};

}  // namespace magic_square::entity
