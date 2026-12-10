#include <iostream>
using namespace std;

struct thedata_1{
    int y;
    int res;
};

void QuickSort(thedata_1 arr[], int left, int right) {
    if(left >= right) return;

    int i = left;
    int j = right;
    thedata_1 tmp = arr[i];
    while (i <j) {
        while (i < j && arr[j].y >= tmp.y) j--;
        if(i < j) arr[i++] = arr[j];
        else break;
        while (i < j && arr[i].y <= tmp.y) i++;
        if(i < j) arr[j--] = arr[i];
        else break;
    }
    arr[i] = tmp;
    QuickSort(arr, left, i-1);
    QuickSort(arr, i+1, right);
}

int main() {
    int m;
    thedata_1 stu[100000];
    scanf("%d", &m);
    for (int i =0;i < m;i++) {
        scanf("%d%d", &stu[i].y, &stu[i].res);
    }
    QuickSort(stu, 0, m-1);
    for (int i =0;i < m;i++) {
        printf("%d ", stu[i].res);
    }
    printf("\n");
    return 0;
}