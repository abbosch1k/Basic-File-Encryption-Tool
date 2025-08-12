#include <iostream>
using namespace std;

int main() {
    string username, password;
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    if (username == "admin" && password == "12345")
        cout << "Login successful!" << endl;
    else
        cout << "Invalid credentials!" << endl;

    return 0;
}
