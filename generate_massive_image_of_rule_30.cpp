//YOUR CONTROLS:
unsigned long long steps = 5000;
bool white_on_black_background = false;



/*Run it: "apt install g++ geany". Open the .cpp in Geany. Hit F9 once. F5 to run.

IMPORTANT: open the image with GIMP.
Image: 122-byte header, 1 byte per pixel, no footer.

Rule 30:

1. Start with a row like: "00000100000" where 0 = white and 1 = black.
2. Create new row: look at each cell from previous row, left-to-right.
   If the old cell and its right cell = white, then new cell = old cell's left cell.
   Else, new cell = opposite of old cell's left cell.
   (You can prepend a 0 to the beginning and end of that
   previous row to avoid looking at cells that don't exist.)
   Repeat step 2. */

#include <fstream>
#include <iostream>
#include <string>
int main()
{	std::ofstream out_stream;
	
	//Creates tiff header file.
	unsigned long long  width = (steps * 2) + 3; //image  width in pixels
	unsigned long long height = (width / 2);     //image height in pixels
	unsigned long long temp;
	
	int bytes[122] =
	{	73,73,      42,0,       8,0,0,0,        9,0,            //Number of entries                                   0-9
		0,1,        4,0,        1,0,0,0,        0,0,0,0,        //Entry 1: width                                     10-21
		1,1,        4,0,        1,0,0,0,        0,0,0,0,        //Entry 2: height                                    22-33
		2,1,        4,0,        1,0,0,0,        8,0,0,0,        //Entry 3: bits per sub-pixel                        34-45
		3,1,        4,0,        1,0,0,0,        1,0,0,0,        //Entry 4: compression (1 = none)                    46-57
		6,1,        4,0,        1,0,0,0,        0,0,0,0,        //Entry 5: RGB/grayscale                             58-69
		17,1,       4,0,        1,0,0,0,        122,0,0,0,      //Entry 6: byte index where pixel data begins        70-81
		21,1,       4,0,        1,0,0,0,        0,0,0,0,        //Entry 7: sub-pixels per pixel                      82-93
		22,1,       4,0,        1,0,0,0,        0,0,0,0,        //Entry 8: load                                      94-105
		23,1,       4,0,        1,0,0,0,        0,0,0,0,        //Entry 9: bytes of pixel data                      106-117
		0,0,0,0                                                 //End                                               118-121
	};
	
	bytes[66] = 1;                                                                                       //Entry 5: RGB/grayscale
	bytes[90] = 1;                                                                                       //Entry 7: sub-pixels per pixel
	temp =  width              ; for(int a =  18; a <=  21; a++) {bytes[a] = (temp % 256); temp /= 256;} //Entry 1: width
	temp = height              ; for(int a =  30; a <=  33; a++) {bytes[a] = (temp % 256); temp /= 256;} //Entry 2: height
	temp = height              ; for(int a = 102; a <= 105; a++) {bytes[a] = (temp % 256); temp /= 256;} //Entry 8: load
	temp =  width * height     ; for(int a = 114; a <= 117; a++) {bytes[a] = (temp % 256); temp /= 256;} //Entry 9: bytes of pixel data
	
	std::string file_name = std::to_string(steps) + "_steps.tiff";
	out_stream.open(file_name); if(!out_stream) {std::cout << "\nCan't open file for writing. (Creates tiff header file).\n"; return 1;}
	for(int a = 0; a < 122; a++) {out_stream.put(bytes[a]);}
	out_stream.close();
	
	//Creates first row.
	std::string row; row.resize(width); for(unsigned long long a = 0; a < width; a++) {row[a] = '0';} row[width / 2] = '1';
	
	//Writes row to file.
	out_stream.open(file_name, std::ios::app); if(!out_stream) {std::cout << "\nCan't open file for writing. (Writes row to file).\n"; return 1;}
	for(unsigned long long b = 0; b < row.size(); b++)
	{	if(row[b] == '0') {if(white_on_black_background) {out_stream.put(  0);} else {out_stream.put(255);}}
		else              {if(white_on_black_background) {out_stream.put(255);} else {out_stream.put(  0);}}
	}
	out_stream.close();
	
	//Begins.
	out_stream.open(file_name, std::ios::app); if(!out_stream) {std::cout << "\nCan't open file for writing. (Writes row to file).\n"; return 1;}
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
		
		//Writes row to file.
		for(unsigned long long b = 0; b < row.size(); b++)
		{	if(row[b] == '0') {if(white_on_black_background) {out_stream.put(  0);} else {out_stream.put(255);}}
			else              {if(white_on_black_background) {out_stream.put(255);} else {out_stream.put(  0);}}
		}
	}
	out_stream.close();
	
	std::cout << steps << " steps generated. Open the image with GIMP.\n\n";
}
