#include <iostream>
using namespace std;
int main(){
    int target;
    int no_hp[12]={0,8,5,1,1,7,2,6,8,9,7,7};
    int A,K,Z;
    int temp;

    cout << "No Telp : ";
    for(int i=0; i<12; i++){
        cout << no_hp[i];
    }
    cout << endl;

    for(int i=0; i<11; i++){
        for(int j=0; j<11-i; j++){
            if(no_hp[j] > no_hp[j+1]){
                temp = no_hp[j];
                no_hp[j] = no_hp[j+1];
                no_hp[j+1] = temp;
            }
        }
    }

    cout << "\nHasil Urut Ascending :" << endl;
    for(int i=0; i<12; i++){
        cout << no_hp[i] << endl;
    }

    cout<<"\nMASUKAN NILAI :";
    cin>>target;
    A=0;
    Z=11;
	while(A<=Z){
		K = (A + Z)/2;
		if(target > no_hp[K])
			{ A = K + 1; }
		else if(target < no_hp[K])
			{ Z = K - 1; }
		else
			{ A = Z + 1; }
	}
	if(target == no_hp[K])
		{ cout << "\nData Ditemukan" << endl; }
	else
		{ cout << "\nData tidak ditemukan." << endl; }
}