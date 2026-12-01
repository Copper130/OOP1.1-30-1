#include <iostream>
#include <string>

class PetReg {
	std::string Name;
	std::string Type;
	int Age;

public:

	PetReg(std::string Set_Name, std::string Set_Type, int Set_Age){
		Name = Set_Name;
		Type = Set_Type;
		Age = Set_Age;

		std::cout << "Pet " << Name << " has been set!\n\n\n";
	}

	void Display_Pet() {

		std::cout << "\nPet Name: " << Name << "\nPet Type: " << Type << "\nPet Age: " << Age << std::endl;

	}
};

int main()
{
   
	//PetReg Pet1;
	//PetReg Pet2;
	//PetReg Pet3;
	PetReg Pet1("Bruiser", "Dog", 2);
	PetReg Pet2("Star", "Cat", 5);
	PetReg Pet3("Bug", "Horse", 15);
	Pet1.Display_Pet();
	Pet2.Display_Pet();
	Pet3.Display_Pet();

}
