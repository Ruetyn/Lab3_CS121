/* Algorithm
 *
 * make a constant int NUM_HORSES
 * make a constant in TRACK_LENGTH
 *
 * void advance()
 *   given a horse number and the array of horses
 *   roll a 0 or 1 value, put it in coin variable
 *   add coin to the horse's position value in the array
 *
 * void printLane()
 *   given a horse number and the array of horses
 *   loop from zero to TRACK_LENGTH
 *     if the current loop index is equal to the horse's value
 *       print the horse's number
 *     else
 *       print a -
 *
 * bool isWinner()
 *   result = false
 *   given a horse number and the array of horses
 *   if the current horse's value is equal to the TRACK_LENGTH
 *   	result = true
 *   	print the horse number won
 *   return result
 *     
 *     
 *
 * main()
 *   make an array of 5 0 values, named horses
 *   make a keepGoing boolean
 *
 *   while (keepGoing):
 *     run through each horse in array:
 *       advance that horse
 *       print that horse's lane
 *       if that horse won:
 *         set keepGoing to false
 *     ask user for input to start next turn
 *
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

const int TRACK_LENGTH = 10;
const int NUM_HORSES = 5;

void advance(int, int*);
void printLane(int, int*);
bool isWinner(int, int*);

int main() {
	srand(time(NULL));
	int horses[5] = {0, 0, 0, 0, 0};
	bool keepGoing = true;

	while(keepGoing) {
		for(int i = 0; i < NUM_HORSES; i++) {
			advance(i, horses);
			printLane(i, horses);
			if(isWinner(i, horses)) {
				keepGoing = false;
			} // end if
		} // end for loop
		std::cout << "Press Enter to continue... " << std::endl;
		std::cin.get();
	} // end while
} // end main
  
void advance(int horseNum, int* horses) {
	int coin = rand() % 2;
	horses[horseNum]+=coin;
} // end advance

void printLane(int horseNum, int* horses) {
	for(int i = 0; i < TRACK_LENGTH; i++) {
		if(i == horses[horseNum]) {
			std::cout << horseNum;
		} else {
			std::cout << "-";
		} // end if
	} // end for
	std::cout << std::endl;
} // end printLane

bool isWinner(int horseNum, int* horses) {
	bool result = false;
	if(horses[horseNum] == TRACK_LENGTH - 1) {
		result = true;
		std::cout << horseNum << " is the winner!" << std::endl;
	} // end if
	return result;
} // end isWinner
