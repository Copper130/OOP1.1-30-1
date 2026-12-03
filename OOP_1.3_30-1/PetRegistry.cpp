#include <iostream>
#include <string>

class PetReg {
	//initializing the attributes of the pets
	std::string Name;
	std::string Type;
	int Age;

public:
	// Constructor for defining a pet at the same time as creation
	PetReg(std::string Set_Name, std::string Set_Type, int Set_Age){
		Name = Set_Name;
		Type = Set_Type;
		Age = Set_Age;

		std::cout << "Pet " << Name << " has been set!\n\n\n";
	}
	// Function for displaying the pets information!
	void Display_Pet() {

		std::cout << "\nPet Name: " << Name << "\nPet Type: " << Type << "\nPet Age: " << Age << std::endl;

	}
};

int main()
{
	// Creating all the animals and defining them using the constructor 
	PetReg Pet1("Bruiser", "Dog", 2);
	PetReg Pet2("Star", "Cat", 5);
	PetReg Pet3("Bug", "Horse", 15);

	// Displays each pet to demonstrate that the constructor is working correctly
	Pet1.Display_Pet();
	Pet2.Display_Pet();
	Pet3.Display_Pet();

}

