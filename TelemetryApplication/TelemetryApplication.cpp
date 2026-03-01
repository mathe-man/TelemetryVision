#include "TelemetryApplication.h"

using namespace std;

int main()
{	
	std::cout << "Telemetry Application" << std::endl;
	
	auto* counter = new TelemetricCounter<bool>();

	counter->Receive(true);

	std::string input;

	for (uint8_t i = 0; i < 5; i++)
	{
		std::cout << "Enter a value to get the count for (Y/n): ";
		std::cin >> input;

		if (counter->Receive(std::tolower(input[0] == 'y')))
			std::cout << "You selected 'Y'." << std::endl;
		else
			std::cout << "You selected 'N'." << std::endl;
	}

	std::cout << "Count of true: " << counter->GetCountOf(true) << std::endl;
	std::cout << "Count of false: " << counter->GetCountOf(false) << std::endl;
}