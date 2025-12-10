#include <bits/stdc++.h>
using namespace std;

int main() {
    char str[10];
    cin >> str;
    int n = strlen(str);
    
    for(int i = 0; i<n; i++){
        if(i == 6){
            cout << str[i] << endl;
        }
    }
	
	return 0;

}
