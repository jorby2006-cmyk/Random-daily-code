#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Note: input must contain one element only appearing once and the rest is more than once."<<"\n";
    cout<<"Enter an array size: ";cin>>n;
	
    int x,ans=0;
    for (int i=0;i<n;i++) {
        cout<<"Enter elements: ";cin>>x;
        ans^=x;
    }
	cout<<"\n";
    cout<<"the ghost is: "<<ans;
    return 0;
}
