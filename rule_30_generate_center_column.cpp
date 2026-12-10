//YOUR CONTROLS:
unsigned long long steps = 10000;



/*Run it: "apt install g++ geany". Open the .cpp in Geany. Hit F9 once. F5 to run.

Rule 30:

1. Start with a row like: "00000100000" where 0 = white and 1 = black.
2. Create new row: look at each cell from previous row, left-to-right.
   If the old cell and its right cell = white, then new cell = old cell's left cell.
   Else, new cell = opposite of old cell's left cell.
   (You can prepend and append a "0" to the previous
   row to avoid looking at cells that don't exist.)
   Repeat step 2. */

#include <fstream>
#include <iostream>
#include <string>
int main()
{	std::ofstream out_stream;
	
	//Creates first row.
	unsigned long long width = (steps * 2) + 3;
	std::string row; row.resize(width); for(unsigned long long a = 0; a < width; a++) {row[a] = '0';} row[width / 2] = '1';
	
	//Writes cell to file.
	std::string file_name = std::to_string(steps) + "_steps";
	out_stream.open(file_name); if(!out_stream) {std::cout << "\nCan't open file for writing. (Writes cell to file).\n"; return 1;}
	out_stream << row[width / 2] << "\n";
	out_stream.close();
	
	//Begins.
	out_stream.open(file_name, std::ios::app); if(!out_stream) {std::cout << "\nCan't open file for writing. (Begins).\n"; return 1;}
	for(unsigned long long a = 0; a < steps; a++)
	{	//Creates new row.
		std::string previous_row = "0"; previous_row += row; previous_row += "0";
		for(unsigned long long b = 0; b < row.size(); b++) {row[b] = '0';}
		
		//Fills new row.
		for(unsigned long long b = 0; b < row.size(); b++)
		{	if((previous_row[b + 1] == '0')
			&& (previous_row[b + 2] == '0')) {row[b] = previous_row[b];}
			
			else
			{	if(previous_row[b] == '0') {row[b] = '1';}
				else                       {row[b] = '0';}
			}
		}
		
		//Writes cell to file.
		out_stream << row[width / 2] << "\n";
		
		//Keeps you posted.
		std::cout << "step " << (a + 1) << " of " << steps << "\n";
	}
	out_stream.close();
}
