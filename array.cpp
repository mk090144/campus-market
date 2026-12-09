#include <iostream>
#include <string>
#include <stdio.h>
using namespace std;
template <class t>
class rectangle {
  private:
    int length;
    int breadth;
  public:
    
    rectangle(int l, int b);
    int area();};
template <class t>
  rectangle<t>::rectangle(int l, int b){
    length=l;
    breadth=b;
  }
template <class t>
int rectangle<t>::area() {
    return length * breadth;
  }
  
int main() {
    rectangle<int> r1(10, 5);
    r1.area();
  return 0;
}