
#include <stdio.h>

int main() {
    int choice;

    printf("1. Matrix Addition\n");
    printf("2. Saddle Point\n");
    printf("3. Inverse of 2x2 Matrix\n");
    printf("4. Magic Square Check\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        int r, c, i, j;

        printf("Enter rows and columns: ");
        scanf("%d %d", &r, &c);

        int A[r][c], B[r][c], sum[r][c];

        printf("Enter Matrix A:\n");
        for(i=0;i<r;i++)
            for(j=0;j<c;j++)
                scanf("%d", &A[i][j]);

        printf("Enter Matrix B:\n");
        for(i=0;i<r;i++)
            for(j=0;j<c;j++)
                scanf("%d", &B[i][j]);

        printf("Result:\n");
        for(i=0;i<r;i++) {
            for(j=0;j<c;j++) {
                sum[i][j] = A[i][j] + B[i][j];
                printf("%d ", sum[i][j]);
            }
            printf("\n");
        }
    }


    else if(choice == 2) {
        int r, c, i, j, k;
        printf("Enter rows and columns: ");
        scanf("%d %d", &r, &c);

        int A[r][c];
        printf("Enter matrix:\n");
        for(i=0;i<r;i++)
            for(j=0;j<c;j++)
                scanf("%d", &A[i][j]);

        for(i=0;i<r;i++) {
            int min = A[i][0], col = 0;

            
            for(j=1;j<c;j++) {
                if(A[i][j] < min) {
                    min = A[i][j];
                    col = j;
                }
            }

        
            int flag = 1;
            for(k=0;k<r;k++) {
                if(A[k][col] > min) {
                    flag = 0;
                    break;
                }
            }

            if(flag == 1) {
                printf("Saddle Point = %d\n", min);
                return 0;
            }
        }
        printf("No Saddle Point\n");
    }

    
    else if(choice == 3) {
        int a, b, c, d;
        float det;

        printf("Enter elements (a b c d): ");
        scanf("%d %d %d %d", &a, &b, &c, &d);

        det = a*d - b*c;

        if(det == 0) {
            printf("Inverse not possible\n");
        } else {
            printf("Inverse Matrix:\n");
            printf("%f %f\n", d/det, -b/det);
            printf("%f %f\n", -c/det, a/det);
        }
    }

    else if(choice == 4) {
        int n, i, j, sum = 0, temp;

        printf("Enter size: ");
        scanf("%d", &n);

        int A[n][n];

        printf("Enter matrix:\n");
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
                scanf("%d", &A[i][j]);


        for(j=0;j<n;j++)
            sum += A[0][j];


        for(i=1;i<n;i++) {
            temp = 0;
            for(j=0;j<n;j++)
                temp += A[i][j];

            if(temp != sum) {
                printf("Not Magic Square\n");
                return 0;
            }
        }

        for(j=0;j<n;j++) {
            temp = 0;
            for(i=0;i<n;i++)
                temp += A[i][j];

            if(temp != sum) {
                printf("Not Magic Square\n");
                return 0;
            }
        }

        printf("Magic Square\n");
    }

    else {
        printf("Invalid choice\n");
    }

    return 0;
}