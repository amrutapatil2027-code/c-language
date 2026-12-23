// #include<stdio.h>
// int main(){
//     int arr[2][2]={{2,3},{1,2}};
//     for(int i=0;i<2;i++){
//         for(int j=0;j<2;j++){
//             printf("%d",arr[i][j]);
//         }
//         printf("\n");
//     }
// }







// #include<stdio.h>
// int main(){
//     int arr[3][3]={{2,3,4},{1,2,4}};
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             printf("%d",arr[i][j]);
//         }
//         printf("\n");
//     }
// }





// #include<stdio.h>
// int main(){
//     int arr[2][2];
//     for(int i=0;i<2;i++){
//         for(int j=0;j<2;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     for(int i=0;i<2;i++){
//         for(int j=0;j<2;j++){
//             printf("%d",arr[i][j]);
//         }
//         printf("\n");
//     }
// }








#include<stdio.h>
int main(){
    int r,c;
    printf("enter values:");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
           printf("%d",arr[i][j]);
        }
        printf("\n");
    }
}