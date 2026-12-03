//YOUR CONTROLS:
char input[100001] = {"62028054778378180921942378437287"}; //Try RSA-280: 1790707753365795418841729699379193276395981524363782327873718589639655966058578374254964039644910359346857311359948708984278578450069871685344678652553655035251602806563637363071753327728754995053415389279785107516999221971781597724733184279534477239566789173532366357270583106789



/*Run it: "apt install g++ geany libgmp-dev". Open the .cpp in Geany.
Go to Build >> Set Build Commands. Where it says "Compile" and "Build", append " -lgmp".
Hit F9 once. F5 to run.

Attempt factorization via Pollard's rho. Outputs a random found factor.
Currently factors an RSA-style 32-digit semiprime in 10 seconds. This is
useful when bad RSA numbers are divisible by a third smaller prime.
Default input: prints primes 6481411328317067 or 9570146320968661 */

#include <cstdlib>
#include <ctime>
#include <fstream>
#include <gmp.h>
#include <iostream>
#include <string>
int main()
{	std::ofstream out_stream;
	std::string divisor;
	
	//Exits if input is prime.
	mpz_t temp; mpz_init(temp); mpz_set_str(temp, input, 10);
	int primality = mpz_probab_prime_p(temp, 25);
	if(primality == false) {                                   }
	else                   {std::cout << "prime\n\n"; return 0;}
	
	//Prepares.
	mpz_t     n, g, x, y, ys, c, m, q, tmp, diff;
	mpz_inits(n, g, x, y, ys, c, m, q, tmp, diff, NULL);
	mpz_set_str(n, input, 10);
	gmp_randstate_t rng;
	gmp_randinit_default(rng);
	gmp_randseed_ui(rng, static_cast<unsigned long long>(std::time(NULL)));
	const unsigned long long batch_size = 128;
	
	//Begins.
	for(;;)
	{	mpz_urandomm(c, rng, n);
		if(mpz_cmp_ui(c, 1) <= 0) {mpz_set_ui(c, 1);}
		mpz_urandomm(y, rng, n);
		mpz_set_ui(m, batch_size);
		mpz_set_ui(g, 1);
		mpz_set_ui(q, 1);
		mpz_set_ui(tmp, 1);
		
		for(unsigned long long r = 1, k = 0; mpz_cmp_ui(g, 1) == 0;)
		{	mpz_set(x, y);
			for(unsigned long long a = 0; a < r; a++) {mpz_mul(y, y, y); mpz_add(y, y, c); mpz_mod(y, y, n);} //y = (y * y + c) % n
			
			for(k = 0; k < r && mpz_cmp_ui(g, 1) == 0;)
			{	mpz_set(ys, y);
				unsigned long long step = r - k;
				if(step > batch_size) {step = batch_size;}
				
				for(unsigned long long a = 0; a < step; a++)
				{	mpz_mul(y, y, y); mpz_add(y, y, c); mpz_mod(y, y, n); //y = (y * y + c) % n
					mpz_sub(diff, x, y); mpz_abs(diff, diff); //diff = |x - y|
					mpz_mul(q, q, diff); mpz_mod(q, q, n); //q = (q * diff) % n
				}
				
				mpz_gcd(g, q, n); k += step;
			}
			
			r <<= 1;
		}
		
		if(mpz_cmp(g, n) == 0)
		{	mpz_set_ui(g, 1);
			for(; mpz_cmp_ui(g, 1) == 0;)
			{	mpz_mul(ys, ys, ys); mpz_add(ys, ys, c); mpz_mod(ys, ys, n); //ys = (ys * ys + c) % n
				mpz_sub(diff, x, ys); mpz_abs(diff, diff); mpz_gcd(g, diff, n);
			}
		}
		
		if(mpz_cmp_ui(g, 1) > 0 && mpz_cmp(g, n) < 0)
		{	char div[100001]; mpz_get_str(div, 10, g); divisor = div;
			break;
		}
	}
	
	gmp_randclear(rng);
	mpz_clears(n, g, x, y, ys, c, m, q, tmp, diff, NULL);
	
	//Saves factor to file.
	std::cout << divisor << "\n\n";
	out_stream.open("FACTOR", std::ios::app); if(!out_stream) {std::cout << "\nCan't open file for writing. (Saves factor to file).\n"; return 1;}
	out_stream << divisor << "\n";
	out_stream.close();
}
