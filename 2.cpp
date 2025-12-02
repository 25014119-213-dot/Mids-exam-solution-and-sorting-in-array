#include <iostream>
#include <algorithm>
using namespace std;

int main(){
int a[5]={8,2,9,1,4};
sort(a,a+5,greater<int>());
cout<<"Array of Descending order"<<endl;
for(int i=0;i<5;i++){
 cout<<a[i]<<" ";
}
return 0;
}