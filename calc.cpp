#include <iostream>
using namespace std;

int main() {
  int a, b;
  char c;

  cout << "angka pertama : " << endl;
  cin >> a;
  cout << "angka kedua : " << endl;
  cin >> b;
  cout << "expresi :(+-x)" << endl;
  cin >> c;

  if(c == '+') { 
    cout << "hasil :" << a + b << endl;}
  else if(c == '-') {
    cout << "hasil :" << a - b << endl;}
  else if(c == 'x') {
    cout << "hasil :" << a * b << endl;}
  else{ cout << "invalid expression" << endl;}
}
