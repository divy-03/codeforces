// #include <iostream>
// using namespace std;
// struct Time
// {
//     int hours, minutes, seconds;
// };
// int toSeconds(Time now);
// int main()
// {
//     Time t;
//     t.hours;
//     t.minutes = 30;
//     t.seconds = 45;
//     cout << toSeconds(t) << endl;
//     return 0;
// }

// int toSeconds(Time now)
// {
//     return 3600 * now.hours + 60 * now.minutes + now.seconds;
// }


#include <iostream>
using namespace std;
class TestingClass{
public:
TestingClass (int x){
cout << x << endl;
}
TestingClass(){
cout <<"Hello!"<< endl;
}
};

int main(){
TestingClass test(77);
return 0;}