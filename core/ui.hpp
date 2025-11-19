#pragma once
#include <iostream>
#include <string>

namespace db
{
	class Database;
}

namespace ui
{
	class UI
	{
	public:
		UI(db::Database* database) { rDatabase = database; }

	public:
		void run()
		{
			while (true)
			{
				std::cout << "> ";
				std::string command = get_input();

				if (command == "create 0")
				{
					create_command("loli");
				}
				if (command == "create 1")
				{
					create_command("lockiu");
				}
				if (command == "create 2")
				{
					create_command("rabudinha");
				}

				if (command == "view *")
				{
					view_all();
				}

				if (command == "view 0")
				{
					view_command(0);
				}
				if (command == "view 1")
				{
					view_command(1);
				}
				if (command == "view 2")
				{
					view_command(2);
				}

				if (command == "delete 0")
				{
					delete_command(0);
				}
				if (command == "delete 1")
				{
					delete_command(1);
				}
				if (command == "delete 2")
				{
					delete_command(2);
				}
			}
		}

	private:
		std::string get_input()
		{
			std::string input;
			std::getline(std::cin, input);
			return input;
		}

	private:
		void create_command(const std::string& name);
		void delete_command(int id);
		void view_command(int id);
		void view_all();

	private:
		db::Database* rDatabase = nullptr;
	};
}