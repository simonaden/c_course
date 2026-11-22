#include <iostream>

using namespace std;

// function to find all the primes up to pmax
int find_primes(const int pmax, bool primes[]) {
   // insert code that set primes[p] = true if p is a prime
   // and false otherwise
   // should return the number of primes found
   for (int i = 0; i <= pmax; i++) primes[i] = true;
   primes[0] = false;
   if (pmax >= 1 ) primes[1] = false;

   for (int i = 2; i * i <= pmax; i++) {
      if (primes[i]) {
         for (int j = i * i; j <= pmax; j += i) {
            primes[j] = false;
         }
      }
   }

   int count = 0;
   for (int i = 2; i <= pmax; i++) {
      if (primes[i]) count++;
   }

   return count;   
}

// main program
int main() {

  int pmax;
  cerr << "Enter upper limit for prime search: ";
  cin >> pmax;

  // create an array with prime decision
  bool *primes = new bool[pmax+1];

  // find the primes up to pmax, number of primes found is returned
  // and array primes[p] is true only when p is prime
  int nprimes = find_primes(pmax, primes);

  cout << "Count of Primes: " << nprimes << endl; 

  // print out all or last ten primes as result
  int plow=pmax;
  int c=0;
  while (c<10 and plow>1) if (primes[plow--]) c++;
  cout << "Last ten (or all) primes for pmax = "<< pmax << " are: ";
  for (int i=plow; i<=pmax; i++)
     if (primes[i]) cout << i << " ";
  cout << endl;
}
