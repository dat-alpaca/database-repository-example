#include "database.hpp"
#include "ui.hpp"

int main()
{
	db::Database database;
	ui::UI ui(&database);

	ui.run();
}