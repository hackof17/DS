#define MAXSIZE 10000
// 插入排序
void ShellSort(int* arr, int n)
{
    int d, i, j;
    for (d=n/2; d>=1; d/=2){
        for (i=1; i<n+1; i+=d){
            arr[0] = arr[i];
            for (j=i-d; j>0 && arr[j]>arr[0]; j-=d){
                arr[j+d] = arr[j];
            }
            arr[j+d]=arr[0];
        }
    }
}

// Exchange Sort
void BubbleSort(int *arr, int n)
{
    for (int i=0; i<n; i++){
        for (int j=1; j<n-i; j++){
            if (arr[j] > arr[j+1]) {
                arr[0] = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = arr[0];
            }
        }
    }
}

int Partition(int *arr, int low, int high)
{
    int piovt = arr[low];
    while (low < high){
        while (low < high && arr[high] >= piovt) --high;
        arr[low] = arr[high];
        while (low < high && arr[low] <= piovt) ++low;
        arr[high] = arr[low];
    }
    arr[low] = piovt;
    return low;
}
void QuickSort(int *arr, int low, int high)
{
    if (low < high){
        int piovt_index = Partition(arr, low, high);
        QuickSort(arr, low, piovt_index-1);
        QuickSort(arr, piovt_index+1, high);
    }
}

// Choice Sort - Heap Sort
void HeapAdjust(int *arr, int k, int len)
{
    arr[0] = arr[k];
    for (int i=k*2; i<len; i*=2){
        if (arr[i+1] > arr[i]) i++;
        if (arr[i] < arr[0]) break; // 这里让arr[i] 和 arr[0] 对比是因为, 在不断迭代向深处搜索的时候，arr[k]所对应的值已经不是最开始的根节点了，原始根节点的值被保存在了arr[0]当中
        else {// Exchange value; 
            arr[k] = arr[i]; // 只覆盖，不更新(在向下找更大的孩子的时候可能还会更新)
            k=i; //此时k所在的位置是原本他的孩子的位置，更大的孩子已经成为了根。现在k位置理论上应该是他现在的位置，值为原式的根(arr[0])。现在我们要以这个位置为起点继续向下找更大的孩子
        }
    }
    // 最终找到了原本根的位置，使他的孩子都比他小
    arr[k] = arr[0];
}

void BuildMaxHeap(int *arr, int len)
{
    for (int i=len/2; i>0; i--){ // 总最后一个非叶节点开始找
        HeapAdjust(arr, i, len); // 在这里使用HeapAdjust而不是Build...的原因是：当我们调整了首尾元素之后，只有树的根节点不满足大根堆的特点，他的所有子树都还是大根堆，所以没必要对每个节点都进行调整
    }
}

void HeapSort(int *arr, int len)
{
    BuildMaxHeap(arr, len);
    for (int i=len; i>0; i--){
        arr[0] = arr[i];
        arr[i] = arr[1];
        arr[1] = arr[0];
        HeapAdjust(arr, 1, i-1);// 在这里i的值是未参与排序的最后的元素的下标位, 在数组不断的排序过程中,堆排序调整的范围也在缩小
    }
}
// Heap Sort - Min Heap
void SHeapAdjust(int *arr, int k, int len)
{
    arr[0] = arr[k];
    for (int i=k*2; i<len; i*=2){
        if (arr[i+1] < arr[i]) i++;
        if (arr[i] > arr[0]) break;
        else {
            arr[k] = arr[i];
            k = i;
        }
    }
    arr[k] = arr[0];
}

void BuildMinHeap(int *arr, int len)
{
    for (int i=len/2; i>0; i--){
        SHeapAdjust(arr, i, len);
    }
}

void MinHeapSort(int *arr, int len)
{
    BuildMinHeap(arr, len);
    for (int i=len; i>0; i--){
        arr[0] = arr[i];
        arr[i] = arr[1];
        arr[1] = arr[0];
        SHeapAdjust(arr, 1, i-1);
    }
}

// Comprison Sort - Merge Sort
int B[MAXSIZE];

void Merge(int *arr, int low, int mid, int high)
{
    if (low < high){
        int i, j, k;
        for (i=low; i<=high; i++) B[i] = arr[i];
        k=low;
        for (i=low, j=mid+1; i<=mid && j<=high;){
            if (B[i] <= B[j]) arr[k++] = B[i++];
            else arr[k++] = B[j++];
        }
        while (i<=mid) arr[k++] = B[i++];
        while (j<=high) arr[k++] = B[j++];
    }
}

void MergeSort(int *arr, int low, int high)
{
    if (low < high){
        int mid = (low+high)/2;
        MergeSort(arr, low, mid);
        MergeSort(arr, mid+1, high);
        Merge(arr, low, mid, high);
    }
}