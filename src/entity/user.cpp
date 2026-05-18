#include "entity/user.hpp"

#include <stdexcept>
#include <utility>

namespace magic_square::entity {
namespace {

constexpr char kBlankUserIdMessage[] = "user_id must not be blank";
constexpr char kBlankNameMessage[] = "name must not be blank";
constexpr char kBlankEmailMessage[] = "email must not be blank";
constexpr char kInvalidEmailMessage[] =
    "email must contain a local part and domain";
constexpr char kEmailSeparator = '@';

bool isBlank(const std::string& value) {
  return value.find_first_not_of(" \t\n\r\f\v") == std::string::npos;
}

}  // namespace

User::User(std::string user_id, std::string name, std::string email)
    : user_id_(std::move(user_id)),
      name_(std::move(name)),
      email_(std::move(email)) {
  validateRequiredFields();
  validateEmail();
}

const std::string& User::userId() const noexcept {
  return user_id_;
}

const std::string& User::name() const noexcept {
  return name_;
}

const std::string& User::email() const noexcept {
  return email_;
}

void User::validateRequiredFields() const {
  if (isBlank(user_id_)) {
    throw std::invalid_argument(kBlankUserIdMessage);
  }

  if (isBlank(name_)) {
    throw std::invalid_argument(kBlankNameMessage);
  }

  if (isBlank(email_)) {
    throw std::invalid_argument(kBlankEmailMessage);
  }
}

void User::validateEmail() const {
  const std::string::size_type separator_position = email_.find(kEmailSeparator);

  if (separator_position == std::string::npos || separator_position == 0 ||
      separator_position == email_.size() - 1) {
    throw std::invalid_argument(kInvalidEmailMessage);
  }
}

}  // namespace magic_square::entity
