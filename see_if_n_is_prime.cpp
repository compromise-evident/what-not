//YOUR CONTROLS:
char input[50001] = {"8683234000413801301846672258701491914417450961293677255782552711012575213239550937865533780274387883"}; //Replace with a "2" to 50,000 digits



/*Run it: "apt install g++ geany libgmp-dev". Open the .cpp in Geany.
Go to Build >> Set Build Commands. Where it says "Compile" and "Build", append " -lgmp".
Hit F9 once. F5 to run. */

#include <gmp.h>
#include <iostream>
int main()
{	mpz_t n; mpz_init(n); mpz_set_str(n, input, 10);
	
	int primality = mpz_probab_prime_p(n, 25);
	if(primality == false) {std::cout << "composite\n";}
	else                   {std::cout << "prime\n";    }
}
