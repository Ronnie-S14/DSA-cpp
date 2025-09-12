#include <stdio.h>
int arr[100];
int n = 0;

void create(){
int i;
for (i = 0; i < n; i++){
    printf("Enter elements of array: ");
    scanf("%d", &arr[i]);
}
printf("Array Created \n");
}

void display(){
int i;
for (i = 0; i < n; i++){
    printf("%d ", arr[i]);
}
printf("\nArray Displayed \n");
}

void insert(){
int pos ,i ,val ;
printf("Enter position to be inserted : ");
scanf("%d", &pos);
printf("Enter value of element : ");
scanf("%d", &val);
for (i = n; i >= pos - 1; i--){
    arr[i] = arr[i - 1];
}
arr[pos - 1] = val;
n++;
}

void delete(){
int pos, i;
printf("Enter position to be deleted: ");
scanf("%d", &pos);
for (i = pos - 1; i < n; i++){
    arr[i] = arr[i + 1];
}
n--;
}

void search(){
int i, val;
printf("Element to be searched: ");
scanf("%d", &val);
for (i = 0; i < n; i++){
    if (arr[i] == val){
        printf("The element being searched is present at %d position", i + 1);
        break;
    }
    else
        continue;

}
}

int main(){
printf("Enter size of array: ");
scanf("%d", &n);
int option;
while (1){
printf("\n ---MENU---\n");
printf("1. CREATE \n");
printf("2. DISPLAY \n");
printf("3. INSERT \n");
printf("4. DELETE \n");
printf("5. LINEAR SERACH \n");
printf("6. EXIT \n");
printf("Enter your choice: ");
scanf("%d", &option);

switch(option){
    case 1: create(); break;
    case 2: display(); break;
    case 3: insert(); break;
    case 4: delete(); break;
    case 5: search(); break;
    case 6: printf("Exiting"); return 0;
    default: printf("Invalid choice");
}
} 
}