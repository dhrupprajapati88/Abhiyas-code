
//Q9.Print the sentence `She said "hello" to me.` including the double quotes around `hello`. Do
//it two ways: once by escaping the double quotes with `\"`, and once by using a suitable C++ raw string literal.

#include<iostream>
using namespace std;
int main() {
    cout<<"She said \"hello\" to me.";

    cout<<"\n\n\n";

    cout<<R"(She said "hello" to me.)";

    return 0;
}