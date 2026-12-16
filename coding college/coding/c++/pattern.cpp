//#include<iostream>
//using  namespace std;
//int main(){
// int sumR,sumC, i,j,A[3][3]={{1,2,3},{4,5,6},{7,8,9}};
// for(i=0;i<=2;i++){
// // sumR=0; for row
// sumC=0; for columb
//    for(j=0;j<=2;j++){

//     //  sumR=sumR+A[i][j]; for row
//    sumC=sumC+A[j][i]; for columb
//  }

//  cout<<"sum of coulumb="<<sumC<<endl;
// }

//int x,y,A[3][3]={{1,2,3},{4,5,6},{7,8,9}};

 
//MULTIPLICATION


// #include<iostream>
// using namespace std;
// int main(){
// int a[3][3],b[3][3],c[3][3] ,i,j,k;
//  cout<<"enter elements of first matric";

//  for(i=0;i<3;i++){

//  for(j=0;j<i;j++;
//       cin>>a[i][j];
// }
// }

//  cout<<"enter the elements of second matric"
// for(i=0,i<3;i++){
//     for(j=0;j<3;j++)
//     {
//         cin>>b[i][j];
//     }
// }
// for(i=0;i<3;i++){
//     for(j=0;j<3;j++)
//     {
//         for(k=0;k<3;k++){
//             c[i][j]=c[i][j]+a[i][k]*b[k][j];
//         }
//         cout<<c[i][j];
//     }

// cout<<endl;

// }


int main() {

int n = 4;
for(int i=0; i<n; i++) {
for(int j=0; j<n--1; j++) {
cout << " ";
}
for(int j=1; j<=i+1; j++) {
cout << j;
}
for(int j=1; j>0; j--){
cout << j;
}
}
return 0;
}