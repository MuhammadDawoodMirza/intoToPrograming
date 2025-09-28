#include <iostream>
using namespace std;
int main() {
	
	char sec, key, decrypt;
	cout << "Secret: ";
	cin >> sec;
	cout << "Key: ";
	cin >> key;
	char encrypt = sec ^ key;
	cout << "\nEncrypted character: " << encrypt;
	cout << "\n\nEnter key: ";
	cin >> decrypt;
	cout << (decrypt == key ? string("Decrypted character: ") + sec : "Key error");

	

return 0;
}