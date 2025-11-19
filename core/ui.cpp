#include "ui.hpp"
#include "database.hpp"

namespace ui
{
	void UI::create_command(const std::string& name)
	{
		rDatabase->users.create_user(name);
		std::cout << "User " << name << " created\n";
	}
	void UI::delete_command(int id)
	{
		rDatabase->users.delete_user(id);
		std::cout << "User " << id << " deleted\n";
	}
	void UI::view_command(int id)
	{
		const auto& userOpt = rDatabase->users.get_user(id);
		if (!userOpt.has_value())
		{
			std::cout << "User does not exist.\n";
			return;
		}

		auto user = userOpt.value();
		std::cout << '[' << user.id << "]: " << user.name << '\n';
	}
	void UI::view_all()
	{
		for (const auto& user : rDatabase->users.get_users())
			view_command(user.id);
	}
}
