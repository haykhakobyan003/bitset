#include <iostream>

int bitset(int bit, int set, int note);

int main() {
	int bit = 0;
	int set = 0;
	int note = 0;
	char cont = 'Y';

	while(cont == 'Y' || cont == 'y'){
		int copy = set;
		
		std::cout << "Which bit to turn on?\n";
		std::cin >> bit;
		set = bitset(bit, set, note);

		if(set < copy){
			break;
		}

		std::cout << "Do you want to continue? Y/y or N/n\n";
		std::cin >> cont;

	}

	return 0;
} 

int bitset(int bit, int set, int note){
	note += 1;
	int note_shift = note << bit;
	set ^= note_shift;
	std::cout << set << std::endl;

	

	return set;
}

