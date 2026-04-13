#include <iostream>
using namespace std;
 
 
double CalculateSequenceValue(int n){
  if (n == 1){
    return 150;
  }
 
  return CalculateSequenceValue(n - 1) / 10;
}
 
int main(){
  int n;
 
  cout << "Please enter int n [1; 99]: ";
  cin >> n;
  
  if (n > 0 && n < 100){
    double result = CalculateSequenceValue(n);
    cout << "Value of " << n << " is " << result << endl;
  } else {
    cout << "N must be from 1 to 99.";
  }
}