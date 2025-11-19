#pragma once
#include <algorithm>
#include <optional>
#include <string>
#include <vector>

namespace db
{
	struct User
	{
		int id = 0;
		std::string name;
		static inline int sCurrentID = 0;
	};

	struct UserTable
	{
	public:
		void create_user(const std::string& name)
		{
			mUsers.push_back(User{User::sCurrentID++, name});
			return;
		}

		std::optional<User> get_user(int id)
		{
			for (const auto& user : mUsers)
			{
				if (user.id == id)
					return user;
			}

			return std::nullopt;
		}

		void delete_user(int id)
		{
			mUsers.erase(
				std::remove_if(mUsers.begin(), mUsers.end(), [&](User user) { return user.id == id; }), mUsers.end()
			);
		}

		const std::vector<User>& get_users() { return mUsers; }

	private:
		std::vector<User> mUsers;
	};

	class Database
	{
	public:
		UserTable users;
	};
}